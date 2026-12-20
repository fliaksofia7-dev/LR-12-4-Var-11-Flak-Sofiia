#include <iostream>

using namespace std;

struct Node
{
    int data;
    Node* next;
};

// Додає елемент у кільцевий список
void AddToCircular(Node*& head, int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    if (head == nullptr)
    {
        head = newNode;
        newNode->next = head;
    }
    else
    {
        Node* temp = head;
        while (temp->next != head)
            temp = temp->next;
        temp->next = newNode;
        newNode->next = head;
    }
}

// Виводить кільцевий список
void PrintCircular(Node* head)
{
    if (head == nullptr) return;
    Node* current = head;
    cout << "Список: ";
    do
    {
        cout << current->data << " ";
        current = current->next;
    } while (current != head);
    cout << endl;
}

// Сума парних елементів
int SumEven(Node* head)
{
    if (head == nullptr) return 0;
    int sum = 0;
    Node* current = head;
    do
    {
        if (current->data % 2 == 0)
            sum += current->data;
        current = current->next;
    } while (current != head);
    return sum;
}

int main()
{
    Node* head = nullptr;
    int n;
    cout << "Кількість елементів: ";
    cin >> n;

    cout << "Введіть елементи:\n";
    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        AddToCircular(head, val);
    }

    PrintCircular(head);

    int sum = SumEven(head);
    cout << "Сума парних елементів: " << sum << endl;

    return 0;
}
