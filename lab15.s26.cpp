#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};


// define a function that returns the sum of first n integers. for n<=0, simply return 0
int sum(int n)
{
    if (n <= 0) {
        return 0;
    }


}

// define a function that returns the sum of all integers from start through end (including start and end). for start > end, return 0
int sumRange(int start, int end)
{

}

// define a function that returns the product of all integers from start through end (including start and end). for start > end, return 0
long productRange(int start, int end)
{

}

// Write a method that returns the sum of all elements of the array from left to right
int sumArray(int ar[], int size)
{

}

// Write a method that returns the sum of all elements in a linked list
int sumList(Node* head)
{

}

/*
Write a function that computes the mathematical function factorial.
The function is recursively defined as follows:
factorial isn't defined on negative numbers. Therefore, if n is negative, simply return -1
base case: factorial of 0 = 1
recursively factorial is defined as factorial(n) = n * factorial(n-1)


iteratively, you can think of factorial(n) as = n * n-1 * n-2 * .... * 2 * 1

example: factorial(4) = 4 * 3 * 2 * 1 = 24
*/
long factorial(int n)
{

}

// Write a function that returns the value of m to the power n. For example power(2,3)=8.
// Note: power can be computed as multiplying m, n times.
// ALSO: If n < 0, the power of (2,-3) = 1/2^3 = 1/8 = 0.125
float power(int m, int n)
{

}

int main()
{

    cout << sum(10) << endl; //55


    cout << sum(-5) << endl; //0

    cout << sumRange(8, 15) << endl; // 92

    cout << productRange(8, 15) << endl; // 259459200

    int a[6] = { 17, 28, 19, 26, 19, 100 };
    cout << sumArray(a, 6) << endl; // 209

    Node* n1 = new Node(), * n2 = new Node(), * n3 = new Node();
    Node* h = n1;
    n1->data = 15; n1->next = n2;
    n2->data = 25; n2->next = n3;
    n3->data = 35; n3->next = nullptr;

    cout << sumList(h) << endl; // 75


    cout << factorial(6) << endl; // 720

    cout << power(9, 4) << endl; // 6561

    delete n1;
    delete n2;
    delete n3;

}