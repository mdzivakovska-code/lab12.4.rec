#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12.4.rec/lab12.4.rec.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Elem* first = NULL;
			Elem* last = NULL;
			pushBack(first, last, 5);
			pushBack(first, last, 1);
			pushBack(first, last, 5);
			pushBack(first, last, 2);
			pushBack(first, last, 5);
			deleteAllX(first, 5);
			Assert::IsNotNull(first);
			Assert::AreEqual(1, first->info);
			Assert::IsNotNull(first->link);
			Assert::AreEqual(2, first->link->info);
			Assert::IsNull(first->link->link);
		}
	};
}
