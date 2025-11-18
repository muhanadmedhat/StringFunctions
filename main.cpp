#include <iostream>
#include "func.h"
using namespace std;

int main()
{
    char str[30] = /*{'M','U','h','a','N','a','d','\0','d','d'}*/"MUhaNadddd";
    //int sizeofarray = str_len(str);
    //cout << sizeofarray<<endl;
    char str2[80] = /*{'m','u','h','a','n','a','d','d','d','\0'}*/"meDHat";
    int compareResult = str_cmp(str,str2);
    cout<< compareResult<<endl;
    //tolower(str);
    //toupper(str);
    //cout << sizeof(str) / sizeof(str[0])<<endl;
    strcpy(str,str2,sizeof(str) / sizeof(str[0]));
    return 0;
}