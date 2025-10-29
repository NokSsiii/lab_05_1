#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Алгоритмізація\lab_05_1\lab_05_1\lab_05_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            double t;
            t = h(1, 1, 1);
            Assert::AreEqual(1.5, t, 1e-9);
        }
    };
}
