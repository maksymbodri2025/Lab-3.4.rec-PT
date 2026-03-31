#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

struct Node {
    int data;
    Node* next;
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

namespace SimpleTests
{
    TEST_CLASS(NodeTests)
    {
    public:

        TEST_METHOD(CreateNode_SetsCorrectDataAndNullptr)
        {
            int expectedValue = 55;

            Node* resultNode = createNode(expectedValue);

            Assert::IsNotNull(resultNode);
            Assert::AreEqual(expectedValue, resultNode->data);
            Assert::IsNull(resultNode->next);

            delete resultNode;
        }
    };
}