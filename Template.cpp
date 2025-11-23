
#include <iostream>
#include "Stack.h"
int main()
{
	//Pile des entiers
	cout << "Pile des entiers" << endl;
	Stack<int> s(7);
	s.push(5);
	s.push(10);
	s.push(15);
	s.afficher();
	cout << "Element au sommet : " << s.top() << endl;
	//Pile des chaines de caracteres
	cout << "Pile des chaines de caracteres" << endl;
	Stack<string> s2(3);
	s2.push("Creative");
	s2.push("Strong");
	s2.push("Dedicated");
	s2.afficher();
}