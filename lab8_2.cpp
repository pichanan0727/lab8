#include <iostream>
#include <string>
using namespace std;

int main(){
    string username, studentid, movie, day, sentence;
    
    cout << "Fahsai: Sawadee ka...Can you tell me your name?";
    cout << "\n?????: ";
    getline(cin, username);
    cout << "Fahsai: Wow!!! " << username << " is a really cool name.";
    cout << "\nFahsai: I think you are an Engineering student. What is your student ID?" << "\n";
    cout << username << ": " << studentid;
    getline(cin, studentid);
    cout << "Fahsai: I think you may be GEAR " << (studentid[0] - '1')*10 + (studentid[1] - '2') << ". I have a free movie ticket for you.";
    cout << "\nFahsai: Let's go to the cinema together!!!";
    cout << "\nFahsai: What movie do you want to watch?";
    cout << "\n" << username << ": ";
    getline(cin, movie);
    cout << "Fahsai: So....which day are you free to go with me?";
    cout << "\n" << username << ": ";
    getline(cin, day);
    cout << "Fahsai: "<< day << "....that is OK!!! I'm looking forward to watching " << movie << " with you.";
    cout << "\n" << username << ": ";
    getline(cin, sentence);
    cout << "Fahsai: 555+ see you " << day << ". Bye Bye \\(^ ^)/";

}
