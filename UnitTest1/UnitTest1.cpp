#include "pch.h"
#include "CppUnitTest.h"
#include "../lab06_4_it/lab06_4_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(Test_productOfPositive)
        {
            double a[6] = { 2, 3, -1, 0, 5, 1 };
            double expected = 30;   
            double actual = productOfPositive(a, 6);
            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(Test_indexOfMin)
        {
            double a[6] = { 2, 3, -1, 0, 5, 1 };
            int expected = 2;   
            int actual = indexOfMin(a, 6);
            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(Test_sumBeforeMin)
        {
            double a[6] = { 2, 3, -1, 0, 5, 1 };
            double expected = 5; 
            double actual = sumBeforeMin(a, 6);
            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(Test_sortEvenOdd)
        {
            double a[6] = { 2, 3, -1, 0, 5, 1 };
            double expected[6] = { -1, 0, 2, 1, 5, 3 };

            sortEvenOdd(a, 6);

            for (int i = 0; i < 6; i++)
                Assert::AreEqual(expected[i], a[i]);
        }
	};
}
