#include <iostream>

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

void appendNode(Node*& head, int value) {
    Node* newNode = createNode(value);

    if (head == nullptr) {
        head = newNode;
        head->next = head;
    }
    else {
        Node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->next = head;
    }
}

void printList(Node* head) {
    if (head == nullptr) {
        std::cout << "Список порожній." << std::endl;
        return;
    }

    Node* temp = head;
    do {
        std::cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    std::cout << std::endl;
}

bool checkAdjacentDuplicatesRecursive(Node* current, Node* head) {
    if (current == nullptr || current->next == current) {
        return false;
    }

    if (current->data == current->next->data) {
        return true;
    }

    if (current->next == head) {
        return false;
    }

    return checkAdjacentDuplicatesRecursive(current->next, head);
}

bool hasAdjacentDuplicates(Node* head) {
    return checkAdjacentDuplicatesRecursive(head, head);
}

void deleteList(Node*& head) {
    if (head == nullptr) return;

    Node* temp = head;
    Node* nextNode = nullptr;
    do {
        nextNode = temp->next;
        delete temp;
        temp = nextNode;
    } while (temp != head);

    head = nullptr;
}

int main() {
    Node* list = nullptr;

    appendNode(list, 10);
    appendNode(list, 20);
    appendNode(list, 30);
    appendNode(list, 30);
    appendNode(list, 40);

    std::cout << "Сформований список: ";
    printList(list);

    bool hasDuplicates = hasAdjacentDuplicates(list);

    if (hasDuplicates) {
        std::cout << "Результат: Список містить пару сусідніх елементів з однаковими значеннями." << std::endl;
    }
    else {
        std::cout << "Результат: Список НЕ містить пари сусідніх елементів з однаковими значеннями." << std::endl;
    }

    deleteList(list);

    return 0;
}