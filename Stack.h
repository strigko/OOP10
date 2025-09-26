#pragma once
#include <iostream>
using namespace std;

template<class T>
class Stack
{
	T* ptr;
	// максимальна кількість елементів яка може бути в стек
	int maxSize;
	// поточна кількість
	int current;
	T* ptr1;
public:
	Stack(int size = 200);
	Stack(const Stack<T>& other);
	~Stack();
	Stack<T>& operator=(const Stack<T>& other) = delete;

	void print();

	void getMaxSize();
	void push(const T& value);
	void pop();
	T& top()
	{
		if (empty()) {
			cout << "Exception: Stack is empty\n";
			exit(-1);
		}
		return ptr[current];
	}
	bool empty() const;
	int size() const;
};

template<typename T>
Stack<T>::Stack(int size) : maxSize(size)
{
	ptr = new T[maxSize];
	current = -1;
}

template<class T>
inline Stack<T>::Stack(const Stack<T>& other)
{
	ptr = new T[other.maxSize];
	current = other.current;
}

template<class T>
inline Stack<T>::~Stack()
{
	delete[] ptr;
}

template<class T>
inline void Stack<T>::print()
{
	for (int i = 0; i <= current; i++) {
		{
			cout << ptr[i] << " ";
		}
		cout << endl;
	}
}

template<class T>
inline void Stack<T>::getMaxSize()
{
	cout << this->maxSize << endl;
}

template<class T>
inline void Stack<T>::push(const T& value)
{
	if (current >= maxSize - 1) {
		this->maxSize = this->maxSize * 2;
		T* tempArr = new T[maxSize];
		for (int i = 0; i <= maxSize / 2; i++) {
			tempArr[i] = ptr[i];
		}
		ptr = tempArr;
	}
	ptr[++current] = value;
}

template<class T>
inline void Stack<T>::pop()
{
	if (empty()) {
		cout << "Exception: Stack is empty\n";
		return;
	}
	current--;
}

template<class T>
inline bool Stack<T>::empty() const
{
	return current < -1;
}

template<class T>
inline int Stack<T>::size() const
{
	return current + 1;
}
