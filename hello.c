//Creating and displaying a variable
/*#include <stdio.h>
int main() {
    printf("Hello World!\n");
    int age = 18;
    printf("%d\n",age);
    return 0;
}*/


//Taking and displaying input
/*#include <stdio.h>
int main() {
    int apples;
    printf("Enter the no. of apples:\n");
    scanf("%d",&apples);
    printf("There are %d apples.\n",apples);
    return 0;
}*/

// Taking and displaying input in a single line
/*#include <stdio.h.>
int main(){
    int mangoes;
    printf("Enter the no. of mangoes:");
    scanf("%d", &mangoes);
    printf("There are %d mangoes.\n", mangoes);
    return 0;
}*/

//The personal budgeter
/*#include <stdio.h>
int main(){
    int T_inc;
    printf("Enter your total income:");
    scanf("%d", &T_inc);
    int T_exp;
    printf("Enter your total expenses:");
    scanf("%d", &T_exp);
    int Sav;
    Sav = T_inc-T_exp;
    int Goal;
    Goal = Sav*2;
    printf("Current savings are %d and Goal is %d.\n",Sav,Goal);
    return 0;

}*/


//The Backery Packer
/*#include <stdio.h>
int main(){
    int T_d, l_d, b_d;
    int T_b;
    printf("Enter the total no. of donauts baked today:");
    scanf("%d",&T_d);
    T_b =   T_d/6;
    l_d = T_d%6;
    l_d++;
    printf("There are %d total boxes and %d leftover donuts.",T_b,l_d);
    return 0;
}*/


//The ATM Simulator
/*#include <stdio.h>
int main(){
    int C_Bal, W_Am, Bal;
    printf("Please enter your current Account Balance:");
    scanf("%d",&C_Bal);
    printf("Please enter your Widthrawl Amount:");
    scanf("%d",&W_Am);
    if (C_Bal<W_Am || C_Bal==0 || W_Am<=0){
        printf("Error: Ivalid amount or Insufficient funds!");
    }
    else if (C_Bal==W_Am){
        printf("Warning:This will leave you with $0.");
    }
    else {
        Bal = C_Bal-W_Am;
        printf("New Balance:%d",Bal);
    }
    return 0;



}*/


//Counting till 10 using while loop
/*#include <stdio.h>
int main(){
    int count =1;
    while (count<=10){
        printf("Count is:%d\n",count);
        count++;
    }
return 0;
}*/


//Multiplication using For loop 
/*#include <stdio.h>
int main(){
    int N,M;
    printf("Enter the no. for the multiplication table:");
    scanf("%d",&N);
    for(int i =1;i<=10;i++){
        M = N*i;
        printf("%d*%d=%d \n",N,i,M);
    }
    return 0;
}*/

//The even no. sum
/*#include<stdio.h>
int main(){
    int Lim, m, s=0;
    printf("Please enter the limit of even no.s:");
    scanf("%d",&Lim);
    for(int i = 1; i<=Lim; i++){
        if(i%2==0){
            s+=i;
        };
    }
    printf("%d",s);
    return 0;
}*/


/*#include<stdio.h>
int main(){
    int n, s;
    printf("Please enter the limit of the no.:");
    scanf("%d",&s);
    n = 20;
    for(int i =1; i<=n; i++){
        if (i == 13){
            continue;
        }
        else if(i == s){
            break;
        }
        printf("%d\n",i);

    }
    return 0;

}
*/

/*#include<stdio.h>
int main(){
    printf("%%");
    return 0;

}*/

/*#include <stdio.h>
int main(){
    int x;
    char y;
    x =-1;
    y = -2;
    printf("%d,%d",x,y);
    return 0;
}*/

/*#include <stdio.h>
int main(){
    signed float a;
    short floatb;
    printf("Modifiers");
    return 0;
}
*/

/*#include<stdio.h>
int main(){
    signed double b;
    printf("Sign modifiers");
    return 0;
}*/

/*#include <stdio.h>
int main()
{long double b;
printf("Long double is possible");

    return 0;
}*/

/*#include <stdio.h>
int main(){
    unsigned int a =5, b =9;
    printf("a = %u, b= %u\n", a,b);
    printf("a&b =%u\n, a&b");
    printf("a|b = %u\n",a|b);
    printf("a^b = %u\n", a^b);
    printf("~a = %u\n",~a);
    printf("b<<1 = %u\n",b<<1);
    printf("b>>1 = %u\n",b>>1);
    return 0;


}*/