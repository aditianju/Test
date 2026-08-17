#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout<<"Give the string:-";
    getline(cin, str);
    cout<<"Find out the non repeating no of the string "<< str<< ":-";
    
    int count[256] = {0};

    for (char ch : str) {
        count[ch]++;
    }

    for (char ch : str) {
        if (count[ch] == 1) {
            cout << ch;
            return 0;
        }
    }
 
    cout << -1;
    return 0;
}