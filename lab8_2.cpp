//Dialog of the first example is given below.
#include <iostream>
using namespace std;
int main(){
    cout << "Fahsai: Sawadee ka...Can you tell me your name?\n" ;
    string name;
    cout << "?????: " ;
    getline(cin , name) ;
    cout << "Fahsai: Wow!!! " << name <<" is a really cool name." ;

    cout << "\nFahsai: I think you are an Engineering student. What is your student ID?\n" ;
    int stu_id ;
    cout << name <<": " ;
    cin >> stu_id ;
    int gear = (stu_id/10000000) - 12  ;
    cout << "Fahsai: I think you may be GEAR "<<gear<<". I have a free movie ticket for you.\n";

    cout << "Fahsai: Let's go to the cinema together!!!\n" ;
    cout << "Fahsai: What movie do you want to watch?\n" ;
    cout << name <<": " ;
    string movie ;
    cin.ignore() ;
    getline(cin , movie) ;
    cout << "Fahsai: So....which day are you free to go with me?\n" ;

    string Day ;
    cout << name <<": " ;
    getline(cin , Day) ;
    cout << "Fahsai: "<< Day <<"....that is OK!!! I'm looking forward to watching "<<movie<< " with you.\n" ;

    cout << name <<": " ;
    string text ;
    getline(cin , text) ;
    cout << "Fahsai: 555+ see you "<< Day <<". Bye Bye \\(^ ^)/" ;

    return 0;
}
