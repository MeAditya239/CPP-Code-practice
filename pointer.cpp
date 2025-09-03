#include <iostream>
using namespace std;

int main() {
    //-------------------- pointer to constant ------------------
    const char *ptr = "hello";    // pointer to constant
    cout << "\nstring is: " << ptr;

    ptr = "Good Day";  // allowed: pointer can change
    cout << "\nstring is: " << ptr;

    // *(ptr+2) = 'a'; // error: can't modify contents


    //-------------------- constant pointer ------------------
    char arr[] = "how are you";  // mutable array
    char *const ptr1 = arr;      // constant pointer
    cout << "\nstring is: " << ptr1;

    *(ptr1+2) = 'a';  // allowed: modify array contents
    cout << "\nnow string is: " << ptr1;

    // ptr1 = "Bye Bye";   // error: can't assign new address to const pointer


    //-------------------- constant pointer to constant ------------------
    const char *const ptr2 = "good day";
    cout << "\nptr2 is: " << ptr2;

    // ptr2 = "see you";    // error: can't reassign
    // *(ptr2+2) = 'a';     // error: can't modify content

    return 0;
}
