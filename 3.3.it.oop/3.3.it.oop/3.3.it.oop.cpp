#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* prev;
    Node* next;
};

struct DoublyList
{
    Node* head;
    Node* tail;
};

void InitList(DoublyList& list)
{
    list.head = nullptr;
    list.tail = nullptr;
}

Node* CreateNode(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    return newNode;
}

void Append(DoublyList& list, int value)
{
    Node* newNode = CreateNode(value);

    if (list.head == nullptr)
    {
        list.head = newNode;
        list.tail = newNode;
    }
    else
    {
        newNode->prev = list.tail;
        list.tail->next = newNode;
        list.tail = newNode;
    }
}

void ReadList(DoublyList& list, int n)
{
    for (int i = 0; i < n; i++)
    {
        int value;
        cout << "Enter element #" << i + 1 << ": ";
        cin >> value;
        Append(list, value);
    }
}

void PrintList(const DoublyList& list)
{
    Node* current = list.head;

    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }

    cout << endl;
}

bool IsPartOfList(const DoublyList& L1, const DoublyList& L2)
{
    Node* p1 = L1.head;
    Node* p2 = L2.head;

    if (p1 == nullptr)
        return true;

    while (p1 != nullptr && p2 != nullptr)
    {
        if (p1->data == p2->data)
        {
            p1 = p1->next;
        }

        p2 = p2->next;
    }

    return (p1 == nullptr);
}

void ClearList(DoublyList& list)
{
    Node* current = list.head;

    while (current != nullptr)
    {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    list.head = nullptr;
    list.tail = nullptr;
}

int main()
{
    DoublyList L1, L2;
    InitList(L1);
    InitList(L2);

    int n1, n2;

    cout << "Enter number of elements in list L1: ";
    cin >> n1;
    ReadList(L1, n1);

    cout << "\nEnter number of elements in list L2: ";
    cin >> n2;
    ReadList(L2, n2);

    cout << "\nList L1: ";
    PrintList(L1);

    cout << "List L2: ";
    PrintList(L2);

    if (IsPartOfList(L1, L2))
        cout << "\nList L1 is contained in list L2 in the same order." << endl;
    else
        cout << "\nList L1 is NOT contained in list L2 in the same order." << endl;

    ClearList(L1);
    ClearList(L2);

    return 0;
}