// #include<stdio.h>
// #include<math.h>
// int main(){

//     unsigned unit,bill;
//     printf("enter your unit ");
//     scanf("%d",&unit);

//     bill=(unit<=100)?2*unit:
//     (unit<=300)?200+3*(unit-100):
//     (unit<=600)?800+5*(unit-300):
//     2300+7*(unit-600);

//     (bill>2000)?bill=bill+bill/10:0;

//     printf("%d",bill+100);
//     return 0;
// }



// #include<stdio.h>
// #include<math.h>
// int main(){

//     unsigned balance,withdrawl;
//     printf("enter ur balance");
//     scanf("%d",&balance);
//     printf("enter ur withdrawl");
//     scanf("%d",&withdrawl);

//    (withdrawl%100==0 && balance>=withdrawl && balance-withdrawl>=500 && withdrawl<=20000)?printf("approved"):printf("rejected");
//     return 0;
// }


// #include<stdio.h>
// #include<math.h>
// int main(){
//     int experience,salary,rating;
//     printf("enter your experience");
//     scanf("%d",&experience);
//     printf("enter your rating");
//     scanf("%d",&rating);
//     printf("enter your salary");
//     scanf("%d",&salary);


//     (experience>=5 &&rating>=8)?printf("your salary is %d",salary+salary/5):
//     (experience>=3 &&rating>=6)?printf("your salary is %d",salary+salary/10):
//     (salary>50000 &&rating<5)?printf("your salary is %d",salary):printf("your salary is %d",salary+salary/20);
//     return 0;
// }




// #include<stdio.h>
// #include<math.h>
// int main(){
//     int permission;
//     printf("give permission\nRead 1\nWrite 2\nExecute 4\nDelete 8\n");
//     scanf("%d",&permission);

//     ((permission&1)==1)?printf("read:yes "):printf("read:no ");
//     ((permission&2)==2)?printf("write:yes "):printf("write:no ");
//     ((permission&4)==4)?printf("execute:yes "):printf("execute:no ");
//     ((permission&8)==8)?printf("delete:yes"):printf("delete:no");
//   return 0;
// }





// #include<stdio.h>
// #include<math.h>
// int main(){
//     unsigned balance,purchase;
//     printf("enter your bank balance");
//     scanf("%u",&balance);
//     printf("enter your purchase amount");
//     scanf("%u",&purchase);

// ((purchase>0)&&(purchase<=balance)&&(purchase%50==0))?balance=balance-purchase:printf("invalid tranction");
// (purchase>=5000&&(purchase>0)&&(purchase<=balance)&&(purchase%50==0))?balance=balance+purchase/10:(purchase>=2000&&(purchase>0)&&(purchase<=balance)&&(purchase%50==0))?balance=balance+purchase/20:((purchase>0)&&(purchase<=balance)&&(purchase%50==0))?balance=balance+purchase/50:0;
// printf("%u",balance);
//     return 0;
// }






// #include<stdio.h>
// #include<math.h>
// int main(){
//     int status_byte;
//     printf("enter your status byte");
//     scanf("%d",&status_byte);

//     (((status_byte&1)==1)&&((status_byte&2)==2)&&((status_byte&4)!=4))?printf("secure"):printf("not secure");
//     return 0;
// }





// #include<stdio.h>
// #include<math.h>
// int main(){
//     int purchase,premium,coupon,bill,total_bill,end_bill,final_bill;
//     printf("enter your purchase");
//     scanf("%d",&purchase);
//     printf("enter 1 for premium or press 0");
//     scanf("%d",&premium);
//     printf("enter 1 for couponor press 0");
//     scanf("%d",&coupon);

//     bill=(purchase>=10000)?purchase-purchase/5:
//     (purchase>=5000)?purchase-purchase/100*15:
//     (purchase>=2000)?purchase-purchase/10:purchase-purchase/20;

//     total_bill=(premium==1)?bill-bill/20:0;
//     end_bill=(coupon==1)?bill-500:0;

//     final_bill=(premium==1&&coupon==1)?end_bill+total_bill-bill:0;



//     (total_bill<(purchase-purchase/4))?total_bill=purchase-purchase/4:0;
//     (end_bill<(purchase-purchase/4))?end_bill=purchase-purchase/4:0;
//     (final_bill<(purchase-purchase/4))?final_bill=purchase-purchase/4:0;


//     (premium==1&&coupon==1)?printf("%d",final_bill):
//     (coupon==1)?printf("%d",end_bill):
//     (premium==1)?printf("%d",total_bill):
//     printf("%d",bill);
//     return 0;
// }




// #include <stdio.h>
// #include <ctype.h>

// int main()
// {
//     char ch;
//     scanf("%c", &ch);

//     if (isupper(ch))
//         printf("Uppercase Letter");
//     else if (islower(ch))
//         printf("Lowercase Letter");
//     else if (isdigit(ch))
//         printf("Digit");
//     else
//         printf("Special Character");

//     return 0;
// }




// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     ((n&1)==1)?printf("read=yes"):printf("read=no");
//     ((n&2)==2)?printf("write=yes"):printf("write=no");
//     ((n&4)==4)?printf("execute=yes"):printf("execute=no");
//     ((n&8)==8)?printf("delete=yes"):printf("delete=no");
//     return 0;
// }




// #include<stdio.h>
// int main(){
//     int a;
//     scanf("%d",&a);
//     (((a&1)==1)&&((a&2)==2)&&((a&4)==4)&&((a&16)!=16))?printf("Secure"):printf("not secure");
//     return 0;
// }



// #include<stdio.h>
// int main(){
//     int count=1;
//     for(int i=1;i<=14;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d",count);
//             count++;
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=5-i;j++){
            
//                 printf(" ");
//         }
            
//             for(int k=6-i;k<=5;k++){
//                 printf("* ");
//             }
        
//         printf("\n");
//     }
//     return 0;
// }




// #include<stdio.h>
// int main(){
//     int count=5;
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=5-i;j++){
//             printf(" ");
//         }
        
//         for(int k=6-i;k<=6+i;k++){
//             if(k==6-i || k==4+i){
//                 printf("*");
//             }
//             else{printf(" ");
//             }
            
//         }
//         printf("\n");
        
//     }
//     for(int i=4;i>=1;i--){
//         for(int k=1;k<=4+i;k++){
//             if(k==6-i || k==i+4){
//                 printf("*");
//             }
//             else{printf(" ");
//             }
//     }
//     printf("\n");
// }
//     return 0;
// }



#include<stdio.h>
int main(){
    int r,c,i,j,k,r1,r2,c1,c2,temp;
    scanf("%d %d",&r,&c);
    int first[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",first[i][j]);
        }
        printf("\n");
    }

    int total=r*c;
    for(k=0;k<total/2;k++){
        r1=k/c;
        c1=k%c;
        r2=(total-1-k)/c;
        c2=(total-1-k)%c;
        temp=first[r1][c1];
        first[r1][c1]=first[r2][c2];
        first[r2][c2]=temp;
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",first[i][j]);
        }
        printf("\n");
    }
    return 0;
}