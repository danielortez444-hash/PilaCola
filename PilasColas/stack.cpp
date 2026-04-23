#include <iostream>
#include <stack>

const int MAX = 100;
int stack[MAX];
int top = -1;

void push(int x) {
    if (top < MAX - 1) {
        stack[++top] = x;
    } else {
        std::cout << "Stack Overflow" << std::endl;
    }
}

int pop() {
    if (top >= 0) {
        return stack[top--];
    } else {
        std::cout << "Stack Underflow" << std::endl;
        return -1;
    }
}

int main() {
    std::stack<int> s;
    s.push(10);
    s.push(20);
    std::cout << s.top() << std::endl; // 20
    s.pop();
    std::cout << s.top() << std::endl; // 10

    // Using manual stack
    std::cout << "Manual Stack" << std::endl;
    push(30);
    push(40);
    std::cout << pop() << std::endl; // 40
    std::cout << pop() << std::endl; // 30

    return 0;
}