#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../lab8.1string/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CppStringTests
{
    TEST_CLASS(AbcCppStringTests)
    {
    public:

        // Тест №1: Підрахунок через string::find
        TEST_METHOD(Test_CountABC_CppStyle)
        {
            std::string testStr = "abc 123 abc";
            int expected = 2;
            int actual = CountABC(testStr);

            Assert::AreEqual(expected, actual);
        }

        // Тест №2: Заміна через string::replace
        TEST_METHOD(Test_ReplaceABC_CppStyle)
        {
            std::string input = "abc_test_abc";
            std::string expected = "**_test_**";
            std::string actual = ReplaceABC(input);

            // В С++ тестах можна порівнювати об'єкти string напряму
            Assert::AreEqual(expected, actual);
        }

        // Тест №3: Робота з порожнім рядком
        TEST_METHOD(Test_EmptyString)
        {
            std::string input = "";
            Assert::AreEqual(0, CountABC(input));
            Assert::AreEqual(std::string(""), ReplaceABC(input));
        }

        // Тест №4: Перевірка на відсутність шуканого підрядка
        TEST_METHOD(Test_NoMatches)
        {
            std::string input = "hello world";
            Assert::AreEqual(0, CountABC(input));
            Assert::AreEqual(input, ReplaceABC(input));
        }

        // Тест №5: Послідовні abc (перевірка зсуву pos += 2)
        TEST_METHOD(Test_SequentialAbc)
        {
            std::string input = "abcabc";
            std::string expected = "****";
            Assert::AreEqual(expected, ReplaceABC(input));
        }
    };
}