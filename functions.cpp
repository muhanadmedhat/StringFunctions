#include "func.h"
#include <iostream>
using namespace std;

int str_len(char arr[]){
    int sizeofarray = 0;
    for(int i=0;arr[i]!='\0';i++){
        sizeofarray++;
    }
    return sizeofarray;
}

int str_cmp(char str1[] , char str2[]){
    int sizeofarray1 = str_len(str1);
    int sizeofarray2 = str_len(str2);
    if(sizeofarray1 != sizeofarray2){
        return -1; //Not equal length
    }
    for(int i = 0; str1[i] != '\0' || str2[i] != '\0'; i++){
        if(str1[i] < str2[i]) return -1;
        if(str1[i] > str2[i]) return 1;
    }
    return 0;
    
}

void tolower(char str[]){
    int sizeOfString = str_len(str);
    for(int i=0;i<sizeOfString;i++){
        if(str[i] >= 'A' && str[i] <='Z'){
            str[i]=str[i] - 'A' + 'a';
        }
    }
    for(int i=0;i<sizeOfString;i++){
        cout << str[i];
    }
    cout <<endl;
}

void toupper(char str[]){
    int sizeOfString = str_len(str);
    for(int i=0;i<sizeOfString;i++){
        if(str[i] >= 'a' && str[i] <='z'){
            str[i]=str[i] - 'a' + 'A';
        }
    }
    for(int i=0;i<sizeOfString;i++){
        cout << str[i];
    }
    cout <<endl;
}

int str_concat(char str1[] , char str2[] , int size){
    int sizeofstr1 = str_len(str1);
    int sizeofstr2 = str_len(str2);
    if(sizeofstr1 + sizeofstr2 >= size) return 0;
    int cntofstr2=0;
    //sizeofstr1++;
    //cout <<sizeofstr1<<" "<< str1[sizeofstr1]<<endl;
    while(cntofstr2 <= sizeofstr2){
        str1[sizeofstr1] = str2[cntofstr2];
      //  cout << str1[sizeofstr1]<<endl;
        sizeofstr1++;
        cntofstr2++;
    }
    str1[sizeofstr1]='\0';
    for(int i=0;str1[i]!='\0';i++){
        cout << str1[i];
    }
    cout <<endl;
    return 1;
}

int strcpy(char str1[] , char str2[] , int size){
    int sizeofstr1 = str_len(str1);
    int sizeofstr2 = str_len(str2);
    if(size < sizeofstr2) return 0;
    int cntofstr2=0 , cntofstr1=0;
     while(cntofstr2 <= sizeofstr2){
        str1[cntofstr1] = str2[cntofstr2];
      //  cout << str1[sizeofstr1]<<endl;
        cntofstr1++;
        cntofstr2++;
    }
    str1[cntofstr1]='\0';
    for(int i=0;str1[i]!='\0';i++){
        cout << str1[i];
    }
    cout <<endl;
    return 1;
}