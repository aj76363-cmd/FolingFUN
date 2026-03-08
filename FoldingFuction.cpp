// FoldingFuction.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <cassert>

using namespace std;

int add(int a, int b) {

    return a + b;
}

int sub(int a, int b) {
    return a - b;

}
int mult(int a, int b) {
    return a * b;
}


int fold(const vector<int>& vec, int (*f)(int, int)) {

   
    if (vec.size() == 1) {
        return vec[0];//base

    }
    vector<int> ne(vec.begin() + 1, vec.end());

    return f(vec[0], fold(ne, f));//recursive
}

int main() {

    vector<int> v1 = { 0,1,2,3,4,5};
    vector<int> v2 = { 10,20,5,12 };


    assert(fold(v1, add) == 15);
    assert(fold(v1, mult) == 0);

    assert(fold(v2, add) == 47);
    assert(fold(v2, sub) == -17); // remember distributive property

    cout << "\nAddition=+" << fold(v1, add) << "\n";

    cout << "\nMultiplication*= " << fold(v1, mult) << "\n";

    cout << "\nAddition+= " << fold(v2, add) << "\n";
    cout << "\nSubtraction-= " << fold(v2, sub) << "\n";

}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
