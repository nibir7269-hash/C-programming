#include<stdio.h>
int addition(int x ,int y);
int squre(int n);
int cube(int n);
void maxNum(int x, int y);
void numType(int x);
int factorial(int n);
void TypeOfNmber(int x);
float avg(float x, float y, float z);
void multable(int x);
void prime_num(int x);
int main(){
    int a;
    printf("Enter your first  number :");
    scanf("%d",&a);  
 
    prime_num(a);
    
    return 0;
    
} 
// একটি Function তৈরি করো, যেটি দুটি সংখ্যার যোগফল Return করবে।
int addition(int x ,int y){
    return x+y;
}
// একটি সংখ্যার Square বের করার Function তৈরি করো।
int squre(int n){
    return n*n;
}
// একটি সংখ্যার Cube বের করার Function তৈরি করো।
int cube(int n){
    return n*n*n;
}
// দুটি সংখ্যার মধ্যে বড় সংখ্যা বের করার Function তৈরি করো।
void maxNum(int x, int y){
    if(x>y){
        printf("%d is maximum",x);
    }else if(x<y) {
        printf("%d is maximum",y);
    }
    else{
        printf("%d & %d both are equal",x,y);
    }

}
// একটি সংখ্যা Even নাকি Odd তা নির্ণয় করার Function তৈরি করো।
void numType(int x){
    if(x%2==0){
        printf("%d is a Even number",x);
    }
    else{
        printf("%d is a Odd number",x);
    }
}
// একটি সংখ্যার Factorial বের করার Function তৈরি করো।
int factorial(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    
    }
    return fact;
    
}
// একটি সংখ্যার Factorial বের করার Function তৈরি করো।
void TypeOfNmber(int x){
      if (x<0)
      {
        printf("%d is a negative Number ",x);
      }else if (x==0)
      {
        printf(" %d is Zero",x);
      }else{
        printf("%d is a Positive  Number ",x);
      }
      

      
}
// তিনটি সংখ্যার Average বের করার Function তৈরি করো।
float avg(float x, float y, float z){
    return (x+y+z) / 3;
}
// একটি সংখ্যার Multiplication Table তৈরি করার Function লিখো।
void multable(int x){
    int sum=0;
    for (int i=1;i<=10;i++){
        sum=x*i;
        printf("%d*%d=%d\n",x,i,sum);
    }
}
// একটি সংখ্যা Prime কিনা পরীক্ষা করার Function তৈরি করো।
void prime_num(int x){
    int count=0;
    if(x<=1){
        printf("%d is not a Prime number ",x);

    }else{
        for (int i=1;i<=x;i++){
            if(x%i==0){
                count++;
            }
        }if (count==2){
            printf("%d is a prime number ",x);
        }
        else{
        
             printf("%d is not a Prime number ",x);        

        }
    }
}