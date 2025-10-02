#include <iostream>
using namespace std;
#define SIZE 5
class Queue {
    int arr[SIZE], front, rear;
public:
    Queue() { front = rear = -1; }
    void enqueue(int x) {
        if(rear==SIZE-1) cout<<"Overflow\n";
        else {
            if(front==-1) front=0;
            arr[++rear]=x;
        }
    }
    void dequeue() {
        if(front==-1 || front>rear) cout<<"Underflow\n";
        else front++;
    }
    void display() {
        for(int i=front;i<=rear;i++) cout<<arr[i]<<" ";
        cout<<"\n";
    }
};
int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    q.dequeue();
    q.display();
}
