#include <stdio.h>
#include <string.h>
void main () {
    // understanding strcmp, strcpy and strcat;

    //make sure **<string.h> is included!
    char d [20]= "the";
    char i [10]= "the";
    char b [10]= "boy";
    int y = 5;
    char section;
    int g = 5;
    int age;
    section='A';
    char name[20];
    strcpy(name, i);
    age =29;
    printf("age is %d and my name is %s",age, name);

    //strcat(string1, string2) this will concatinate 2 string RESULTS;
    // printf(strcat(i,b));
    //strcpy (var1, var2) this compares the 2nd props to the 1st prop;
   // strcpy(y,g); **** shubby!!!

    //strcmp(string1,string2) this compares the second string to the first: RESULTS 0 MEANS 100% MATCH
    strcmp(d,i);
}