#include <iostream>
#include <iomanip>

using namespace std;

void inputRec(int* a, int n, int i);
void printRec(const int* a, int n, int i);

int maxIndexRec(const int* a, int n, int i, int best); 
void sortDescRec(int* a, int n, int i);                

int main()
{
    int n;
    cout << "n = "; cin >> n;

    if (n <= 0)
    {
        cout << "Error: n must be > 0" << endl;
        return 0;
    }

    int* a = new int[n];

    inputRec(a, n, 0);

    cout << "basic array:" << endl;
    printRec(a, n, 0);
    cout << endl;

    sortDescRec(a, n, 0);

    cout << "modified array (sorted descending):" << endl;
    printRec(a, n, 0);

    delete[] a;
    return 0;
}

void inputRec(int* a, int n, int i)
{
    if (i >= n) return;
    cout << "a[" << i << "] = ";
    cin >> a[i];
    inputRec(a, n, i + 1);
}

void printRec(const int* a, int n, int i)
{
    if (i >= n)
    {
        cout << endl;
        return;
    }
    cout << setw(5) << a[i];
    printRec(a, n, i + 1);
}


int maxIndexRec(const int* a, int n, int i, int best)
{
    if (i >= n) return best;

    if (a[i] > a[best]) best = i;

    return maxIndexRec(a, n, i + 1, best);
}

void sortDescRec(int* a, int n, int i)
{
    if (i >= n - 1) return;

    int m = maxIndexRec(a, n, i, i);

    if (m != i)
    {
        int tmp = a[i];
        a[i] = a[m];
        a[m] = tmp;
    }

    sortDescRec(a, n, i + 1);
}