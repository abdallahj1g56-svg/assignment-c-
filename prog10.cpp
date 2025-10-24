#include <iostream>
using namespace std;

#define SIZE 6

class Stack {
private:
    int arr[SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    bool push(int x) {
        if (top >= SIZE - 1) {
            cout << "Stack overflow" << endl;
            return false;
        }
        arr[++top] = x;
        return true;
    }

    void pop() {
        if (top < 0) {
            cout << "Stack is empty" << endl;
        } else {
            cout << "Popped: " << arr[top--] << endl;
        }
    }

    void printTopValue() {
        if (top >= 0)
            cout << "Top value: " << arr[top] << endl;
        else
            cout << "Stack is empty" << endl;
    }
};

class Queue {
private:
    int arr[SIZE];
    int front;
    int rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    bool enqueue(int x) {
        if (rear >= SIZE - 1) {
            cout << "Queue overflow" << endl;
            return false;
        }
        if (front == -1)
            front = 0;
        arr[++rear] = x;
        return true;
    }

    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty" << endl;
        } else {
            cout << "Dequeued: " << arr[front++] << endl;
        }
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.printTopValue();
    s.pop();
    s.printTopValue();

    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.dequeue();
    q.dequeue();

    return 0;
}
