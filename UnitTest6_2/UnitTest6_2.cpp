#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6_2rec/lab_6_2rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMaxIndexRec)
        {
            int a[] = { 3, 10, 5, 10, -1 };
            int idx = maxIndexRec(a, 5, 0, 0);
            Assert::AreEqual(1, idx);
        }

        TEST_METHOD(TestSortDescRec)
        {
            int a[] = { 3, -1, 10, 10, 0 };
            int exp[] = { 10, 10, 3, 0, -1 };

            sortDescRec(a, 5, 0);

            for (int i = 0; i < 5; i++)
                Assert::AreEqual(exp[i], a[i]);
        }
    };
}