#include "pch.h"
#include "CppUnitTest.h"
#include "../3.3.it.oop/3.3.it.oop.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestDoublyList
{
    TEST_CLASS(UnitTestDoublyList)
    {
    public:

        void FillList(DoublyList& list, const int arr[], int size)
        {
            InitList(list);
            for (int i = 0; i < size; i++)
            {
                Append(list, arr[i]);
            }
        }

        TEST_METHOD(TestIsPartOfListTrue)
        {
            DoublyList L1, L2;

            int a1[] = { 2, 4, 6 };
            int a2[] = { 1, 2, 3, 4, 5, 6 };

            FillList(L1, a1, 3);
            FillList(L2, a2, 6);

            bool result = IsPartOfList(L1, L2);

            Assert::IsTrue(result);

            ClearList(L1);
            ClearList(L2);
        }
    };
}