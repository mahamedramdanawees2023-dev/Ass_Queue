#include <iostream>
using namespace std;
#define MAX 5
struct node {
    int data;
    node* next;
};
class Queue_With_Linked {
    node* front;
    node* rear;
    int counter;
public:
    Queue_With_Linked() {
        front = rear = nullptr;
        counter = 0;
    }
    bool is_Emp() {
        return (front == nullptr && rear == nullptr);
    }

    void Enque(int da) {
        node* newnode = new node();
        newnode->data = da;
        newnode->next = nullptr;
        if (is_Emp()) {
            front = rear = newnode;
        }
        else {
            rear->next = newnode;
            rear = newnode;
        }
        counter++;
    }
    bool Deque() {
        if (is_Emp()) {
            return false;
        }
        node* temp = front;
        front = front->next;
        if (front == nullptr) {
            rear = nullptr;
        }
        delete temp;
        counter--;
        return true;
    }
    void print() {
        node* t = front;
        while (t != nullptr) {
            cout << t->data << " ";
            t = t->next;
        }
        cout << "\nCounter Now = " << counter << "\n";
    }
    void peek() {
        if (is_Emp()) {
            cout << "Queue is Empty!\n";
            return;
        }
        cout << "Peek = " << front->data << "\n";
    }
};
///////////////////////////
class Queue_With_Array {
    int front, rear;
    int arr[MAX];
public:
    Queue_With_Array() {
        front = rear = -1;
    }

    bool is_Empty() {
        return (front == -1 && rear == -1);
    }

    bool is_Full() {
        return (rear == MAX - 1);
    }
    void Enqueue(int val) {
        if (is_Full()) {
            cout << "Queue is Full!\n";
            return;
        }
        if (is_Empty()) {
            front = rear = 0;
        }
        else {
            rear++;
        }
        arr[rear] = val;
    }
    int Dequeue() {
        if (is_Empty()) {
            cout << "Not Allowed Queue is Empty!\n";
            return -1;
        }
        int val = arr[front];
        if (front == rear) {
            front = rear = -1;
        }
        else {
            front++;
        }
        return val;
    }
    void Display() {
        if (is_Empty()) {
            cout << "Queue is Empty!\n";
            return;
        }
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << "  ";
        }
        cout << "\n";
    }

    int Peek() {
        if (is_Empty()) {
            cout << "Queue Is Empty!\n";
            return -1;
        }
        return arr[front];
    }

    int size() {
        if (is_Empty()) {
            return 0;
        }
        return (rear - front + 1);
    }
};

int main() {
    Queue_With_Array Q;
    Q.Enqueue(10);
    Q.Enqueue(20);
    Q.Enqueue(30);
    Q.Enqueue(40);
    Q.Display();
    Q.Dequeue();
    Q.Display();
    cout << "Peek = " << Q.Peek() << "\n";
    cout << "Size = " << Q.size() << "\n\n";
    Queue_With_Linked l;
    l.Enque(5);
    l.Enque(10);
    l.Enque(20);
    l.Deque();
    l.print();
}