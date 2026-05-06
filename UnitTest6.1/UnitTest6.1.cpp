#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1/lab6.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab6_1_Tests
{
	TEST_CLASS(Lab6_1_Tests)
	{
	public:

		TEST_METHOD(Test_CountAndSum)
		{
			int b[10] = { -10, -5, 0, 5, 10, 15, 20, 25, 30, 35 };
			int count = 0, sum = 0;

			CountAndSum(b, 10, count, sum);

			Assert::AreEqual(3, count);   
			Assert::AreEqual(-15, sum);   
		}

		TEST_METHOD(Test_ReplaceWithZero)
		{
			int b[6] = { -5, 0, 5, 10, 3, 7 };
			ReplaceWithZero(b, 6);

			Assert::AreEqual(0, b[0]);
			Assert::AreEqual(0, b[1]);
			Assert::AreEqual(5, b[2]);
			Assert::AreEqual(10, b[3]);
			Assert::AreEqual(0, b[4]);
			Assert::AreEqual(0, b[5]);
		}
	};
}
