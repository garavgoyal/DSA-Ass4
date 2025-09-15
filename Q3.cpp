//Q3interleave the first half of a queue with second half 
#include<iostream>
#include<stack>
using namespace std;
#define MAX 6
class queue{
    int front ;
    int rear;
    int q[MAX];
    public : 
        queue (){
            front = -1;
            rear = -1;
        }
        void enqueue(int x){
            if(front == (rear+1)%MAX){
                cout<<"\nQUEUE IS FULL \n";
            }else{
                if(front == -1){
                    front = 0;
                }
                rear = (rear + 1)%MAX;
                q[rear] = x;
            }
        }
        int dequeue(){
            if(front == -1){
                cout<<"\n OUEUE IS EMPTY \n";
            }else{
                if(front == rear){
                    int temp2 = front;
                    front = rear = -1;
                    return q[temp2] ;
                }else{
                    int temp1 = front ;
                    front = (front + 1)%MAX;
                    return q[temp1];
                }
            }
        }
        void display(){
            for(int i = front ;i!=rear;i= (i+1)%MAX){
                cout<<q[i]<<" ";
            }
            cout<<q[rear];
        }
        int size(){
            return (rear-front+1);
        }
};
int main(){
    queue q;
    queue temp;
    q.enqueue(4);
    q.enqueue(7);
    q.enqueue(11);
    q.enqueue(20);
    q.enqueue(5);
    q.enqueue(9);
    int n = q.size();
    cout<<"\nbefore interleave the queue is : \n";
    q.display();
    stack<int> s;
    for(int i =0;i<n/2;i++){
        s.push(q.dequeue());
    }
    while(!s.empty()){
        q.enqueue(s.top());
        s.pop();
    }
    for(int i = 0;i<n/2;i++){
        q.enqueue(q.dequeue());
    }
    for(int i = 0;i<n/2;i++){
        s.push(q.dequeue());
    }
    while(!s.empty()){
        q.enqueue(s.top());
        s.pop();
        q.enqueue(q.dequeue());
    }
    cout<<"\n after interleaving the queue though stack is \n ";
    q.display();
}