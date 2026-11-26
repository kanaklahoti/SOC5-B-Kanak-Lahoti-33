#include<iostream>
using namespace std;
class Person
{
private:
int age;
public:
void eat()
{
cout<<"The person eats pizza daily."<<endl;
}
};

class Doctor:public Person
{
public:
void eat()
{
cout<<"THe doctor eats healthy food."<<endl;
}
};

int main()
{
Person p;
p.eat();
Doctor d;
d.eat();
}

