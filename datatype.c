
/*     

| Data Type | Description            | Example           |
| --------- | ---------------------- | ----------------- |
| int       | Integer (whole number) | 10, 25            |
| float     | Decimal number         | 3.14              |
| double    | Large decimal number   | 12.34567          |
| char      | Single character       | 'A'               |
| void      | No value               | Used in functions |

*/

#include <stdio.h>

int main()
{
    int age = 20;
    float salary = 2500.50;
    double pi = 3.141592;
    char grade = 'A';

    printf("Age = %d\n", age);
    printf("Salary = %.2f\n", salary);
    printf("Pi = %lf\n", pi);
    printf("Grade = %c\n", grade);

    return 0;
}