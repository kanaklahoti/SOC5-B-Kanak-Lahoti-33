#include<iostream>
using namespace std;
class Person
{
public:
virtual void speak()
{
cout<<"He speaks English"<<endl;
}
};

class Student:public Person
{
public:
void speak()
{
cout<<"He speaks Marathi"<<endl;
}
};

int main()
{
Person *ptr;
Student s;
ptr=&s;
ptr->speak();
return 0;
}
