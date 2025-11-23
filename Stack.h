#pragma once
using namespace std;
#include <iostream>
template <typename T>
class Stack
{
private:
	T* data;
	int capacity;
	int topIndex;
public:
	Stack(int);
	void push(const T& item);
	void pop(const T&);
	T& top();
	bool vide()const;
	bool plein()const;
	void afficher()const;
	~Stack();
};

template<typename T>
inline Stack<T>::Stack(int cap)
{
	capacity = cap;
	data = new T[capacity];
	topIndex = -1;
}

template<typename T>
inline void Stack<T>::push(const T& item)
{
	if (!plein())
	{
		topIndex++;
		data[topIndex] = item;
	}
}

template<typename T>
inline void Stack<T>::pop(const T&)
{
	if (!vide())
	{
		topIndex--;
	}

}

template<typename T>
inline T& Stack<T>::top()
{

	return data[topIndex];
}

template<typename T>
inline bool Stack<T>::vide() const
{
	return topIndex == -1;
}

template<typename T>
inline bool Stack<T>::plein() const
{
	return topIndex == capacity - 1;
}

template<typename T>
inline void Stack<T>::afficher() const
{
	for (int i = this->topIndex; i >= 0; i--)
	{
		cout << data[i] << endl;
	}
	std::cout << std::endl;
}

template<typename T>
inline Stack<T>::~Stack()
{
	delete[] data;
}

