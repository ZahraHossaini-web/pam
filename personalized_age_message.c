#include <stdio.h>

int main()
{
    char name[50];
    int age;

    printf("Name: ");
    scanf("%s", name);

    printf("Age: ");
    scanf("%d", &age);

    int future_age = age + 5;

    if (age < 18)
    {
        printf("You are still a minor!\n");
    }
    else if (age >= 18 && age < 65)
    {
        printf("You are an adult!\n");
    }
    else
    {
        printf("You are enjoying your golden years!\n");
    }

    printf("Hello %s, you will be %d in 5 years.\n", name, future_age);

    return 0;
}