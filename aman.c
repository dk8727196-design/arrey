#include <stdio.h>
#include <string.h>

// int num = 5; // global level variable
// int sumprint()
// {
//     int l = 4; // method/local level variable

//     printf("%d", num);
// }
// int main()
// {
//     // int n = 4;                     // method level variable
//     // for (size_t i = 0; i < 5; i++) // block level variable
//     // {
//     //     /* code */
//     // }
//     // printf("%d\n", n);

//     // // sumprint();
//

// int fact(int n)
//  {
//      // base condition
//      if (n == 0 || n == 1)
//          return n;
//      return fact(n - 1) + fact(n - 2);

//     // main operation
//     // return
// }
// int main()
// {
//     int n = 10;
//     for (size_t i = 0; i < n; i++)
//     {
//         printf("%d\n", fact(i));
//     }
//     return 0;
// }

int main()
{
    int s[] = {
        1,
        2,
        3,
        4,
        5,
    };
    int *ptr = &s[3];
    printf("%d", s[3]);
    printf("%p", *ptr);
}
// new changes