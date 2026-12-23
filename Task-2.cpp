#include <iostream>
using namespace std;

int arr[5] = {10, 20, 30, 40, 50};
int front = 0, rear = 4;

void dequeue()
{
    if (front == -1 || front > rear)
    {
        cout << "Queue is Empty!";
    }
    else
    {
        cout << "Deleted: " << arr[front] << endl;
        front++;
    }
}

void display()
{
    for (int i = front; i <= rear; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    dequeue();
    dequeue();

    cout << "Remaining Queue: ";
    display();

    return 0;
}