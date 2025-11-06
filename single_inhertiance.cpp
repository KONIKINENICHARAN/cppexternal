                    //single inhertiance

#include<bits/stdc++.h>
using namespace std;

class Person{
    public:
    string name ;
    int age;
    Person(string name ,int age){
        this->name=name;
        this->age=age;
    }
};
class Student : public Person{
    public:
    int rollname;
    Student(string name,int age ,int roll):Person(name,age) {
        this->rollname=roll;
    }
};

int main(){
    Student s1("Gopi",19,324);
    cout<<s1.name<<s1.age<<s1.rollname<<endl;
    return 0;
}