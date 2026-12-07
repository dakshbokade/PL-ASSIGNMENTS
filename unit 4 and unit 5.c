//unit 4
#include <stdio.h>

struct Student
{
    int rollno;
    char name[50];
};

int main()
{
    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d", &s.rollno);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("\nStudent Details\n");
    printf("Roll Number: %d\n", s.rollno);
    printf("Name: %s\n", s.name);

    return 0;
}




#include <stdio.h>

union Data
{
    int num;
    char ch;
};

int main()
{
    union Data d;

    printf("Size of union: %lu bytes\n", sizeof(d));

    d.num = 10;
    printf("Integer value: %d\n", d.num);

    d.ch = 'A';
    printf("Character value: %c\n", d.ch);

    printf("After assigning character, integer value: %d\n", d.num);

    return 0;
}




#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[i] != '\0')
    {
        i++;
    }

    printf("Length of string = %d", i);

    return 0;
}




//unit 5


#include <stdio.h>

int main()
{
    int a = 10;
    int *ptr;

    ptr = &a;

    printf("Value of a = %d\n", a);
    printf("Value using pointer = %d\n", *ptr);

    return 0;
}




#include <stdio.h>

int main()
{
    int a = 10;
    int *ptr;

    ptr = &a;

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void*)ptr);

    return 0;
}




#include <stdio.h>

int main()
{
    int a = 10;
    int *ptr;
    int **pptr;

    ptr = &a;
    pptr = &ptr;

    printf("Value of a = %d\n", a);
    printf("Value using pointer = %d\n", *ptr);
    printf("Value using double pointer = %d\n", **pptr);

    return 0;
}

