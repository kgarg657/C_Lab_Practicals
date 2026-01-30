#include <stdio.h>

/*int main(){
    int a,b,c;
    printf("Please enter 1st no.:");
    scanf("%d",&a);
    printf("Please enter 2nd no.:");
    scanf("%d",&b);
    c = a+b;
    printf("%d",c);
    return 0;

}*/

/*int main(){
    int r,C, A;
    const double PI = 3.14;
    printf("Please enter the radius of the circle:");
    scanf("%d",&r);
    C = 2*PI*r;
    A = PI*(r*r);
    printf("The Circumfrence and area of the circle are %d,%d",C,A);
    return 0;

}*/

/*int main(){
    float a,b, c =0;
    printf("Please enter the 1st no:");
    scanf("%f",&a);
    printf("Please enter the 2nd no:");
    scanf("%f",&b);
    c = a+b;
    printf("a+b = %f\n", c);
    c = a-b;
    printf("a-b = %f\n", c);
    c = a*b;
    printf("a*b = %f\n", c);
    c = a/b;
    printf("a/b = %f\n", c);


}*/


//Max of 2no.s
/*int main(){
    int n,m,Max =0;
    printf("Please enter the no.:");
    scanf("%d",&n);
    printf("Please enter the no.:");
    scanf("%d",&m);
    if (n>m){
        Max = n;
    }
    else if(m>=n){
        Max = m;
    }
    printf("%d",Max);
    return 0;

}*/


//Blood Donation
/*int main(){
    int age,wt;
    printf("Please enter your age");
    scanf("%d",&age);
    printf("Please enter your weight");
    scanf("%d",&wt);
    if (age>18){
        if (wt>50){
            printf("You are eligible to donate the blood.");
        }
        else{
        printf("You are not eligible to donate the blood.");
        }
    }
    else{
        printf("You are not eligible to donate the blood.");
    }
    return 0;

}*/

/*int main(){
    int s;
    printf("Enter the scope:");
    scanf("%d",&s);
    if (s==8){
        printf("Use snipper gun.");
    }
    else if(s==6){
        printf("Use AUG3, GROZA,QBZ, M10");
    }
    else if(s==4){
        printf("Use MP9, AKM, SCAR-L, Cross");
    }
    else if(s ==2){
        printf("Almosty all guns.");
    }
    else{
        printf("find one.");
    }
    return 0;
}*/


/*int main(){
    int m,n,o;
    printf("please enter 1st no.:");
    scanf("%d",&m);
    printf("please enter 2nd no.:");
    scanf("%d",&n);
    printf("please enter 3rd no.:");
    scanf("%d",&o);
    int max = m;
    if (n>=m && n>=o){
        max = n;
    }
    else if (o>=m && o>=n){
        max = o;
    }
    else{
    max = m;}
    printf("%d",max);
    return 0;
    }*/

    /*int main(){
        int age, wt;
        scanf("%d %d",&age,&wt);
        if (age>=12){
            if (wt>=12 && wt<=110){
            printf("He can jump.");
            }
            else{
                printf("Extra ropes will be added");
            }
        }
        else{
            printf("He can not jump.");
        }
        return 0;
    }*/


    /*int main(){
        int maps;
        printf("Enter the no.");
        scanf("%d",&maps);
        switch(maps){
            case 1:
            printf("Welcome to Erangel Map. You are Inside a Forest");
            break;
            case 2:
            printf("Welcome to Miramer Map. You are Inside a Dessert");
            break;
            case 3:
            printf("Welcome to Samhok Map. You are Inside a Rain forest");
            break;
            case 4:
            printf("Welcome to Vikendsi Map. You are Inside a Snow Forest");
            break;

        }
        return 0;

    }*/


    //switch case with arithmetic operations
    /*int main(){
        int x,y;
        scanf("%d %d", &x, &y);

    }*/

//  Department search
int main(){
    int a,b;
    printf("1. School of Engineering.\n");
    printf("2. School of Business.\n");
    printf("3. School of Pharmacy.\n");
    printf("Enter the no. of the selected school:");
    scanf("%d",&a);
    switch(a){
        case 1:
        printf("Available Departments:\n");
        printf("1. Department of mechanical\n");
        printf("2. Department of civil\n");
        printf("3. Department of CSE\n");
        printf("Make your selection:");
        scanf("%d",&b);
        switch(b){
            case 1:
            printf("You have selected Department of Mechanical!");
            break;
            case 2:
            printf("You have selected Department of Civil!");
            break;
            case 3:
            printf("You have selected Department of CSE!");
            break;

        }
        break;
        case 2:
        printf("Available Departments:\n");
        printf("1. Department of finance\n");
        printf("2. Department of commerce\n");
        printf("3. Department of business studies\n");
        printf("Make your selection:");
        scanf("%d",&b);
        switch(b){
            case 1:
            printf("You have selected Department of finance!");
            break;
            case 2:
            printf("You have selected Department of commerce!");
            break;
            case 3:
            printf("You have selected Department of business studies!");
            break;

        }
        break;
        case 3:
        printf("You have selected School of Pharmacy!");
        break;

    }
    return  0;

    
}

