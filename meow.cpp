// write a program that inputs your name ,age,address,percentage,grade and FSC marks and display it in a proper format

// void meow()
// {
//     cout << "AURA JAESEE ISHOWSPEEEEDD";
// }
// int main()
// {
//     meow();
// }
// int add(int a,int b) {
//     return a * b;

// }
// int main() {
//     int sum = add(10,5);
//     cout<<sum;
//     return 0;
// }
// void findmax(int a, int b);
// int main() {
//     int x,y;
//     cout<<"enetr 2 numbets"<<endl;
//     cin>>x>>y;
//     findmax(x,y);
//     return 0;
// }
// void findmax(int a, int b) {
//     if(a>b)
//     {
//         cout<<"maximum number is "<<a<<endl;
//     }
//     else{
//         cout<<"maximum number is "<<b<<endl;
//     }

// }
// void table(int a);
// int main() {
//     int n;
//     cout<<"enter a number for a table"<<endl;
//     cin>>n;
//     table(n);
// }
//     void table(int a) {
//         int c;
//         c=1;
//         for(int c; c<=10;c++)
//         {
//             cout<<a<<"*"<<c<<"="<<a*c<<endl;
//         }
//     }
// void num(int);
// int main() {
//     int x;
//     cout<<"enter a integer"<<endl;
//     cin>>x;
//     num(x);
// }
// void num(int x) {
//     int p,n;
//     p = x - 1;
//     n = x + 1;
//     cout<<"the precooro of "<<x<<" is "<<p<<endl;
//     cout<<"the succrro of "<<x<<" is "<<n<<endl;

// }
// void fact(int x);
// int main() {
//     int n;
//     cout<<"enter a number"<<endl;
//     cin>>n;
//     fact(n);

// }
// void fact(int n){
//     int c;
//     int factor;
//     factor = 1;
//     for(c=1;c<=n;c++)
//     factor*=c;
//     cout<<"factorial of number "<<n<<" is "<<factor<<endl;
// }
// void number(int);
// int main()
// {
//     int n;
//     cout << "enter a number" << endl;
//     cin >> n;
//     number(n);
// }
// void number(int n)
// {
//     int c = 0, i;
//     if (n <= 1)
//     {
//         c = 1;
//     }
//     else
//     {
//         for (i = 2; i < n; i++)
//         {
//             if (n % i == 0)
//             {
//                 c = 1;
//                 break;
//             }
//         }
//     }
//     if (n % 2 == 0 and c == 0)
//     {
//         cout << n << "is even and prime number" << endl;
//     }
//     else if (n % 2 != 0 and c == 0)
//     {
//         cout << n << "is odd and prime number" << endl;
//     }
//     else if (n % 2 == 0 and c != 0)
//     {
//         cout << n << "is  only even number" << endl;
//     }
//     else if (n % 2 != 0)
//     {
//         cout << "is only odd number" << endl;
//     }
//     else
//     {
//         cout << n << "is only not a prime number number" << endl;
//     }
// }\Write a program that inputs two numbers and one arithmetic operator in main function and passes them to a function. The function applies arithmetic operation on two numbers on the basis of the operator entered by user using switch statement.

// void num(int a,int b,char op);
// int main() {
//     int x,y;
//     char c;
//     cout<<"enter 2 numbers"<<endl;
//     cin>>x>>y;
//     cout<<"enter an operator"<<endl;
//     cin>>c;
//     num(x,y,c);
// }
// void num(int a,int b,char op)
// {
//     switch(op)
//     {
//         case'+':
//         cout<<a<<"+"<<b<<"="<<a+b<<endl;
//         break;
//         case '-':
//           cout<<a<<"-"<<b<<"="<<a-b<<endl;
//           break;
//         case '*':
//           cout<<a<<"x"<<b<<"="<<a*b<<endl;
//           break;
//         case '/':
//           cout<<a<<"/"<<b<<"="<<a/b <<endl;
//           break;
//         case '%':
//           cout<<a<<"%"<<b<<"="<<a%b<<endl;
//           break;
//         default:
//         cout<<"invalid opertor"<<endl;
//     }
// Write a program that displays a square of characters using function.The program inputs a number and a character in main function and passes them to function.For example, if the user enters 3 and @, the function displays the following 3 rows of the symbol @ : void number(int n, char op);
// void number(int n, char op);
// int main()
// {
//     int x;
//     char ch;
//     cout << "enter the amout of square you need" << endl;
//     cin >> x;
//     cout << "enter a character" << endl;
//     cin >> ch;
//     number(x, ch);
// }
// void number(int n, char op)
// {
//     int i;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//             cout << op << " ";
//         cout << endl;
//     }
// }
// Write a program that inputs two integers in main() function and passes the integers to a function by reference. The function swaps the values. The main() function should display the values before and after swapping.
// void addswap(int &x, int &y);
// int main()
// {
//     int a, b;
//     cout << "enter 2 number" << endl;
//     cin >> a >> b;
//     cout << "the value of a is " << a << " and b before swapping is " << b << endl;

//     addswap(a, b);
//     cout << "the value of a is " << a << " and b after swapping is " << b << endl;
// }
// void addswap(int &x, int &y)
// {
//     int temp;
//     temp = x;
//     x = y;
//     y = temp;
// }

// char marks(int m);
// int main()
// {
//     int numbers;
//     char grade;
//     cout << "how many numbers you obtained?" << endl;
//     cin >> numbers;
//     grade = marks(numbers);
//     cout << "your grade is " << grade << endl;
// }
// char marks(int m)
// {
//     if (m >= 80)
//     {
//         return 'A';
//     }
//     else if (m >= 60 and m <= 79)
//     {
//         return 'B';
//     }
//     else if (m >= 40 and m <= 59)
//     {
//         return 'C';
//     }
//     else
//     {
//         return 'F';
//     }
// }
// Write a program that uses a function mul(int, int) to determine for a pair of integers whether the second integer is a multiple of the first. The function should take two integers arguments and return 1 (true) if second is a mulitple of the first and 0 (false) otherwise. The program should input a series of paris of integers.

// int mul(int, int);
// int main()
// {
//     int x, y, r;
//     for (int i = 1; i <= 5; i++)
//     {
//         cout << "eneter 2 integers" << endl;
//         cin >> x >> y;
//         r = mul(x, y);
//         if (r == 1)
//         {
//             cout << y << " is an multiple of " << x << endl;
//         }
//         else
//         {
//             cout << y << " is not a multiple of " << x << endl;
//         }
//     }
// }
// int mul(int a, int b)
// {
//     if (b % a == 0)
//     {
//         return 1;
//     }
//     else
//     {
//         return 0;
//     }
// }
// Write a program that inputs base and height of a triangle in main function and passes them to a function. The function finds the area of triangle and returns it to main function where it is displayed on the screen. Area = 1/2(Base * Height)
// float area(int b, int h);
// int main()
// {
//     float b, h, a;

//     cout << "enter base" << endl;
//     cin >> b;
//     cout << "enetr hight" << endl;
//     cin >> h;
//     a = area(b, h);
//     cout << "the area of triangle is" << a;
// }
// float area(int b, int h)
// {
//     float a;
//     a = 0.5 * (b * h);

//     return a;
// }
// Write a progam that inputs two integers. It passes first integer to a function that calculates and returns its square. It passes second integer to another function that calculates and returns its cube. The main() functions adds both returned values and displays the result.
// int sqrt(int n);
// int cube(int n);
// int main() {
//     int a,b,r;
//     cout<<"enetr a number"<<endl;
//     cin>>a;
//     cout<<"enetr a number"<<endl;
//     cin>>b;
//     r = sqrt(a) + cube(b);
//     cout<<"result is "<<r<<endl;
// }
// int sqrt(int n) {
//     return n*n;
// }
// int cube(int n) {
//     return n*n*n;
// }
// Write a program that inputs two integers in main() function and passes the values to a function. The function finds and returns the greatest common divisor. The main() function then displays the returned value.
// int gcd(int x, int y);
// int main()
// {
//     int a, b;
//     cout << "enetr 2 integers" << endl;
//     cin >> a >> b;
//     cout << "greatest common divisor is " << gcd(a, b) << endl;
// }
// int gcd(int x, int y)
// {
//     int g, i, n;
//     if (x < y)
//     {
//         n = x;
//     }
//     else
//     {
//         n = y;
//     }
//     for (i = 1; i <= n; i++)
//     {
//         if (x % i == 0 and y % i == 0)
//         {
//             g = i;

//         }

//     }
//     return g;
// }
// Write a program that calculates the sum of the following series using function. The main() function inputs a number and passes it to a function. The function finds the sum from 1 to the given number and returns the result to main() function.

// 1+1/1!+1/2!+1/3!+1/4!............
// void fun();
// int main()
//{
//  int i;
// for (i = 1; i <= 5; i++)
//{
//   fun();
//}
// return 0;
//}
// void fun()
//{
//  int n;
// n = 0;
// n++;
// cout<< "the value of n is " << n << endl;
//}
// int a;
// void fun();
// int main() {
//     cout<<"value of a begore function call : "<<endl;
//     cin>>a;
//     fun();
// }
// void fun() {
//     int n;
//     n = a * 2;
//     cout<<"value of a after function call: "<<n<<endl;
// }
// void fun();
// int main()
// {
//      register int i;
//     for (i = 1; i <= 10; i++)
//     {
//         fun();
//     }
// }
// void fun()
// {
//      static int n = 0;
//     n++;
//     cout << "value of n is " << n << endl;
// }
// void parry(int arr[]);
// int main() {
//     int num[5],i;
//     cout<<"enter 5 integers"<<endl;
//     for(int i=0;i<5;i++) {
//         cin>>num[i];

//     }
//     parry(num);
//     return 0;
// }
// void parry(int arr[]) {
//     int j;
//     cout<<"vale of arry is :"<<endl;
//     for(j=0;j<5;j++) {
//         cout<<" "<<arr[j]<< "\t";
//     }
// }
// int parry(int[]);
// int main()
// {
//     int num[5], i, n;
//     cout << "ENTER 5 INTEGERS" << endl;
//     for (i = 0; i < 5; i++)
//     {
//         cin >> num[i];
//     }
//     n = parry(num);
//     cout << "THE array contains " << n << " even number" << endl;
//     return 0;
// }
// int parry(int arr[])
// {
//     int j, e;
//     e = 0;
//     for (j = 0; j < 5; j++)
//     {
//         if (arr[j] % 2 == 0)
//         {
//             e++;

//         }
//     }
//     return e;
// }
// void square(int i);
// int main()
// {
//     int n[5], i;
//     cout << "enter 5 integers" << endl;
//     for (i = 0; i < 5; i++)
//     {
//         cin >> n[i];
//     }
//     cout << "calling the function" << endl;

//     for (int j = 0; j < 5; j++)
//     {
//         square(n[j]);
//     }
//     return 0;
// }
// void square(int i)
// {

//     cout << i << "\t"<< i * i <<endl;
// }
// struct Ajwad
// {
//     int marks;
//     char grade;
// };
// void show(Ajwad w);
// int main()
// {
//     Ajwad t;
//     cout << "enter marks obtained : " << endl;
//     cin >> t.marks;
//     cout << "Enter grade obtained : " << endl;
//     cin >> t.grade;
//     show(t);
// }

// void show(Ajwad w)
// {
//     cout << "you got " << w.marks << " marks" << endl;
//     cout << "your grade is " << w.grade << endl;
// }
// struct country {
//     string name;
//     float pop;
// };
// void show(country a, country b);
// int main() {
//     country c1,c2;
//     cout<<"enter name and population (in millions)"<<endl;
//     cin>>c1.name>>c1.pop;
//     cout<<"enter name and population (in millions)"<<endl;
//     cin>>c2.name>>c2.pop;
//     show(c1,c2);
//     return 0;
// }
// void show(country a, country b) {
//     cout<<"THE COUNTRY WITH MORE POPULATION IS : "<<endl;
//     if(a.pop>b.pop)
//     {
//         cout<<"NAME: "<<a.name<<endl;
//         cout<<"POPULATION : "<<a.pop<<endl;
//     }
//     else{
//         cout<<"NAME: "<<b.name<<endl;
//         cout<<"POPULATION : "<<b.pop<<endl;

//     }
// }
// struct Time
// {
//     int hours;
//     int mint;
//     int sec;
// };

// void addtime(Time t[]);
// int main()
// {
//     Time t[2];
//     for(int i = 0;i<2;i++)
//     {

//         cout << "enter the time one"<< endl;
//         cout << "hours : "<<endl;
//         cin>> t[i].hours;
//         cout << "minutes :"<< endl;
//         cin>> t[i].mint;
//         cout << "seconds :"<< endl;
//         cin>> t[i].sec;
//     }
//     addtime(t);
//     return 0;
//  }

// void addtime(Time t[])
// {
//     Time total;
//     total.sec = t[0].sec + t[1].sec;
//     total.mint = t[0].mint + t[1].mint + (total.sec / 60);
//     total.sec = total.sec % 60;

//     total.hours = t[0].hours + t[1].hours + (total.mint / 60);
//     total.mint = total.mint % 60;
//     cout << "TOTAL TIME IN HH MM SS FORMAT" << endl;
//     cout << "HOURS : " << total.hours << endl;
//     cout << "MINUTES : " << total.mint << endl;
//     cout << "SECONDS  : " << total.sec << endl;
// }

// struct Crickters
// {
//     string name;
//     int runs;
//     int innings;
//     int tno;
// };
// int main()
// {
//     Crickters players[5];
//     for (int i = 0; i < 5; i++)
//     {
//         cout << "\nENTER DEATILS FOR CRICKTER" << i + 1 << ":\n";
//         cout <<"player name";
//         cin >> players[i].name;
//         cout << "player runs";
//         cin >> players[i].runs;
//         cout << "player innings";
//         cin >> players[i].innings;
//         cout << "times not out";
//         cin >> players[i].tno;
//     }

//     cout << "-------------------------------------------------------\n";
//     cout << left << setw(18) << "playersname";
//     cout << setw(10) << "runs";
//     cout << setw(15) << "innings";
//     cout << setw(15) << "times not out" << endl;

//     cout << "---------------------------------------------------------\n";

//     for (int i = 0; i < 5; i++)
//     {
//         cout << left << setw(15) << players[i].name;
//         cout << setw(10) << players[i].runs;
//         cout << setw(15) << players[i].innings;
//         cout << setw(15) << players[i].tno << endl;
//     }
//     cout << "------------------------------------------------------------\n";
//     cout << "------------------------------------------------------------\n";
//     return 0;
// }
// struct Book {
//     string name;
//     float price;
// };
// void library(Book &x);
// int main() {
//     Book b;
//     cout<<"enter the name of the author"<<endl;
//     getline(cin,b.name);

//     cout<<"enter the price of the book"<<endl;
//     cin>>b.price;
//     library(b);
//     cout<<"Author name:"<<b.name<<endl;
//     cout<<"Price:"<<b.price<<endl;
//     return 0;
// }
// void library(Book &x) {
//     x.price = x.price * 2;
// }
// struct Time
// {
//     int hours;
//     int mints;
//     int sec;
// };
// void settime(Time &t, int h, int mint, int sec);
// void increment(Time &t, int sec);
// void display(Time t);
// int main()
// {
//     Time t;
//     int h, m, s, addsec;
//     cout << "INTIAL TIME" << endl;
//     cin >> h >> m >> s;
//     settime(t, h, s, m);
//     cout << "current time" << endl;
//     display(t);
//     cout << "ENTER SECONDS TO INCREMENT" << endl;
//     cin >> addsec;
//     increment(t, addsec);
//     cout << "UPdated time" << endl;
//     display(t);
// }
// void settime(Time &t, int h, int mint, int sec)
// {
//     t.hours = h;
//     t.mints = mint;
//     t.sec = sec;
// }
// void increment(Time &t,int sec)
// {
//     t.sec += sec;
//     t.mints += t.sec / 60;
//     t.sec %= 60;
//     t.hours += t.mints / 60;
//     t.mints %= 60;
//     t.hours %= 24;
// }
// void display(Time t)
// {
//     cout << t.hours << " : " << t.mints << " : " << t.sec << endl;
// }
//      POINTERS

// int n = 10;
// cout << "the value of n is " << n << endl;
// cout << "the address of n is " << &n << endl;
// int *pr;
// int n;
// pr=&n;
// cout<<"enter value of integer "<<endl;
// cin>>n;
// cout<<"value of n is "<<n<<endl;
// cout<<"address of n is "<<pr<<endl;
// int n = 10;
// float f = 12.3;
// char ch = '$';
// void *ptr;
// ptr = &n;
// cout << "value of n : " << n << endl;
// cout << "address of n : " << ptr << endl;
// ptr = &f;
// cout << "value of is : " << f << endl;
// cout << "address of f is : " << ptr << endl;
// ptr = &ch;
// cout << "value of ch is : " << ch << endl;
// cout << "Address of ch is : " << ptr;
// int a, b, *p1, *p2, s;
// p1 = &a;
// p2 = &b;
// cout << "enter an integer" << endl;
// cin >> *p1;
// cout << "enter another integer" << endl;
// cin >> *p2;
// s = *p1 + *p2;
// cout << "The value when adding " << *p1 << " + " << *p2<<" = "  << s;

// int num[5] = {10, 20, 30, 40, 50};

// int *ptr = num;

// cout << *ptr << endl;
// *ptr++;
// cout << *ptr << endl;
// *ptr++;
// cout<<*ptr<<endl;
// float arr[5];
//  float *ptr;
//  int i;
// cout << "enter 5 marks" << endl;
// for (i = 0; i < 5; i++)
// {
//     cin >> arr[i];
//     ptr = &arr[4];
// }
// cout << "you eneterd the following valus\n";
// for (i = 0; i < 5; i++)
// {
//     cout << *ptr-- << " ";
// v}
// void fact(int x);
// int main()
// {
//     int n;
//     cout << "enter a number" << endl;
//     cin >> n;
//     fact(n);
// }
// void fact(int x)
// {
//     int c;
//     int factor;
//     factor = 1;
//     for (c = 1; c <= x; c++)
//         factor *= c;
//     cout << "factorial of number " << x << " is " << factor << endl;
// }
//     struct Time
// {
//     int hours;
//     int mint;
//     int sec;
// };

// void addtime(Time t[]);
// int main()
// {
//     Time t[2];
//     for(int i = 0;i<2;i++)
//     {

//         cout << "enter the time one"<<i+1<<endl;
//         cout << "hours : "<<endl;
//         cin>> t[i].hours;
//         cout << "minutes :"<< endl;
//         cin>> t[i].mint;
//         cout << "seconds :"<< endl;
//         cin>> t[i].sec;
//     }
//     addtime(t);
//     return 0;
// }

// void addtime(Time t[])
// {
//     Time total;
//     total.sec = t[0].sec + t[1].sec;
//     total.mint = t[0].mint + t[1].mint + (total.sec / 60);
//     total.sec = total.sec % 60;

//     total.hours = t[0].hours + t[1].hours + (total.mint / 60);
//     total.mint = total.mint % 60;
//     cout << "TOTAL TIME IN HH MM SS FORMAT" << endl;
//     cout << "HOURS : " << total.hours << endl;
//     cout << "MINUTES : " << total.mint << endl;
//     cout << "SECONDS  : " << total.sec << endl;
// }
#include <iostream>
#include <iomanip>
using namespace std;
// void max(int a, int b);
// int main()
// {
//     int x,y;
//     cout<<"enter two numbers"<<endl;
//     cin>>x>>y;
//     max(x,y);

// }
// void max(int a, int b) {
//     if(a>b) {
//         cout<<"the maximum number is "<<a<<endl;
//     }
//     else {
//         cout<<"maximum number is "<<b<<endl;
//     }
// }
// void table(int x);
// int main()
// {
//     int a;
//     cout << "enetr a number for a table" << endl;
//     cin >> a;
//     table(a);
// }
// void table(int x)
// {

//     for (int i = 1; i <= 10; i++)
//     {
//         cout << x << "*" << i << "=" << x * i << endl;
//     }
// }
// void num(int n);
// int main()
// {
//     int x;
//     cout<<"enter a number"<<endl;
//     cin>>x;
//     num(x);
// }
// void num(int x) {
//     int r,p;
//     r=x-1;
//     p=x+1;
//     cout<<"the number before" <<x<<"is"<<r<<endl;
//     cout<<"the succcor is "<<p<<endl;
// }
// void num(int n);
// int main() 
// {
//     int x;
//     cout<<"eneter an number"<<endl;
//     cin>>x;
//     num(x);
// }
// void num(int n) {
//     long fact;
//     fact = 1;
//     for(int i = 1;i<=n;i++) {
//         fact*=i;
        
//     }
//     cout<<"factorial of number is "<<fact<<endl;
// }
void num(int);
int main() {
    int n;
    cout<<"enter a number"<<endl;
    cin>>n;
    num(n);
}
void num (int n) {
    int c = 0,i;
    if(n<=1) {
        c=1;
    }
    else{
        for(int i = 2;i<n;i++) {
            if(n%i==0) {
                c=1;

            }
            break;

        }
    }
    if(n%2==0 and c==0) {
        cout<<"number is even and prime"<<endl;

    }
    else if(n%2==0 and c!=0) {
        cout<<"number is only even number"<<endl;
    }
    else if(n%2!=0 and c==0) {
        cout<<"number is odd  prime number"<<endl;
    }
    else if(n%2!=0) {
        cout<<"number is odd number"<<endl;
    }
    else {
        cout<<"number is not either prime not even"<<endl;
    }
}