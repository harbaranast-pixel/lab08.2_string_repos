#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_8.2.string/lab_08_2_string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest82
{
	TEST_CLASS(UnitTest82)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			string str="euueu(dcnjd)";
			string expected = "euueu";
			DeleteBrackets(str);

			Assert::AreEqual(expected, DeleteBrackets(str));

		}
	};
}
