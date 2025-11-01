#include <bits/stdc++.h>
using namespace std;

int Q[4];
int Front = -1, Rear = -1, cs = 0;
const int SIZE = 4;

int isFull(){
    return (cs == SIZE)? 1 : 0;
}
int isEmpty(){
    return (cs == 0)? 1 : 0;
}


void enqueue(int data){
    if(cs == 0){
        Front = 0;
        Rear = 0;
    }
    else{
        Rear = (Rear + 1) % SIZE;
    }
    Q[Rear] = data;
    if(cs<4){
       cs++;
    }

}

void dequeue(){
    if(cs == 1){
        cout << "Dequeued: " << Q[Front] << endl;
        Front = -1;
        Rear = -1;
    }
    else{
        cout << "Dequeued: " << Q[Front] << endl;
        Front = (Front + 1) % SIZE;
    }
    cs--;
}

void PeekFront(){
    if(cs == 0){
        cout << "Empty Queue" << endl;
    }
    else{
        cout << "Front Element"<<  Q[Front] << endl;
    }
}

int main(){

    enqueue(1);
    enqueue(2);
    dequeue();
    enqueue(3);
    enqueue(4);
    dequeue();
    enqueue(5);
    PeekFront();
    cout << "Queue is full: " << ((isFull())? "True": "False") ;
    enqueue(6);
}