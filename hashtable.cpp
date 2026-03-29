#include <iostream>
#include <list>
using namespace std;

const int SIZE = 10;

int hashFunction(string name) {
    int sum = 0;
    for(char c : name) {
        sum += int(c);
    }
    return sum % SIZE;
}

int main() {
    list<string> table[SIZE];

    string names[] = {"Ando","Beni","Citra","Doni","Eka","Eko","Gina","Intan","Joko","Kevin"};

    for(string name : names) {
        int index = hashFunction(name);
        table[index].push_back(name);
    }

    for(int i = 0; i < SIZE; i++) {
        cout << i << ": ";
        for(string name : table[i]) {
            cout << name << " -> ";
        }
        cout << endl;
    }
}