#include <iostream>
#include <string>
#include <map>

using namespace std;
struct Transition {
    char write;
    string nextState;
};
map<string, map<char, Transition>> dfa;
void buildDFA() {
    // State S0
    dfa["S0"]['0'] = {'0', "S0"};
    dfa["S0"]['1'] = {'1', "S1"};

    // State S1
    dfa["S1"]['0'] = {'1', "S1"};
    dfa["S1"]['1'] = {'0', "S1"};
}
int main(int argc, char* argv[]) {
    if (argc != 2) {
        cout << "Usage: ./hw01 <binary_string>" << endl;
        return 1;
    }

    string input = argv[1];
    string output = "";

    buildDFA();

    string currentState = "S0";

    for (char bit : input) {
        Transition t = dfa[currentState][bit];
        output += t.write;
        currentState = t.nextState;
    }

    cout << "Input:  " << input << endl;
    cout << "Output: " << output << endl;

    return 0;
}

