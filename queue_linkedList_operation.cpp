#include <iostream>
using namespace std;

class Node
{
public:
    int info;
    Node *next;

    Node(int val)
    {
        info = val;
        next = NULL;
    }
};

Node *front = NULL;
Node *rear = NULL;

// Check whether queue is empty
bool isEmpty()
{
    return front == NULL;
}

// Display queue elements
void traverse()
{
    if (front == NULL)
    {
        cout << "Queue is empty." << endl;
        return;
    }

    Node *temp = front;

    cout << "Queue elements: ";

    while (temp != NULL)
    {
        cout << temp->info << " ";
        temp = temp->next;
    }

    cout << endl;

    cout << "Front: " << front->info << endl;
    cout << "Rear: " << rear->info << endl;
}

// Insert element into queue
void enqueue(int val)
{
    Node *newNode = new Node(val);

    if (front == NULL)
    {
        front = newNode;
        rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }

    cout << val << " inserted into queue." << endl;
}

// Delete element from queue
void dequeue()
{
    if (front == NULL)
    {
        cout << "Queue is empty. Deletion not possible." << endl;
        return;
    }

    Node *temp = front;

    cout << "Deleted element: " << front->info << endl;

    front = front->next;

    delete temp;

    if (front == NULL)
    {
        rear = NULL;
    }
}

int main()
{

    int choice, val;

    do
    {
        cout << "\n----- QUEUE USING LINKED LIST -----" << endl;
        cout << "1. Enqueue (Insert)" << endl;
        cout << "2. Dequeue (Delete)" << endl;
        cout << "3. Traverse (Display)" << endl;
        cout << "4. Check Empty" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {

        case 1:
            cout << "Enter value: ";
            cin >> val;
            enqueue(val);
            break;

        case 2:
            dequeue();
            break;

        case 3:
            traverse();
            break;

        case 4:
            if (isEmpty())
                cout << "Queue is empty." << endl;
            else
                cout << "Queue is not empty." << endl;
            break;

        case 5:
            cout << "Program terminated." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}