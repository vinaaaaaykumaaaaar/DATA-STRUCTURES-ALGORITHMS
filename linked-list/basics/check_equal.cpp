#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

void print(Node *head)
{
    Node *temp = head;

    if (temp == nullptr)
    {
        cout << "linked list is empty " << endl;
        return;
    }

    while (temp)
    {
        cout << temp->data << " ->  ";
        temp = temp->next;
    }
    cout << "null" << endl;
}

void insertAtHead(Node *&head, int value)
{
    Node *newNode = new Node(value);

    newNode->next = head;
    head = newNode;
}

void insertAtEnd(Node *&head, int value)
{
    if (head == nullptr)
    {
        insertAtHead(head, value);
        return;
    }

    Node *newNode = new Node(value);

    Node *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

void deleteAlternateNode(Node *&head)
{
    Node *temp = head;

    while (temp != nullptr && temp->next != nullptr)
    {
        Node *deleteNode = temp->next;
        temp->next = temp->next->next;
        temp = temp->next;

        delete deleteNode;
    }
}

bool checkEqual(Node *node1, Node *node2)
{
    while (node1 && node2)
    {
        if (node1->data != node2->data)
        {
            return false;
        }
        node1 = node1->next;
        node2 = node2->next;
    }

    return (node1 == nullptr && node2 == nullptr);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Node *node = new Node(10);
    insertAtEnd(node, 20);
    insertAtEnd(node, 30);
    insertAtEnd(node, 40);
    insertAtEnd(node, 50);
    insertAtEnd(node, 60);

    Node *node1 = new Node(10);
    insertAtEnd(node1, 20);
    insertAtEnd(node1, 220);
    insertAtEnd(node1, 40);
    insertAtEnd(node1, 50);
    insertAtEnd(node1, 60);

    print(node);
    print(node1);

    if (checkEqual(node, node1))
        cout << "equal" << endl;
    else
        cout << "not equal" << endl;

    return 0;
}