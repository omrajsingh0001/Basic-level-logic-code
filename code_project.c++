#include<iostream>
#include<string.h>
#include<conio.h>
using namespace std;
class Code_part_1
{
    protected :
        int a,b,i_1,n,fact=1,t1=0,t2=1,tn,year,count=0,r,s=0,c,cel,fahre,result;
        string str;
    public :
        void sum_of_two(void)
        { 
            // 1.sum of two number
            cout << "1.Sum of two number.." << endl;
            cout << "Enter number A : ";
            cin >> a ;
            cout << "Enter number B : ";
            cin >> b;
            result = a+b;
            cout << "Sum of two number : " << result << endl;
            cout << endl;
            getch();
        }
            void evenodd(void)
            { 
                // 2.Find the even and odd number 
                cout << "2.Even and odd number.." << endl;
                cout << "Enter any number : ";
                cin >> i_1;
                if(i_1%2==0)
                {
                    cout << "It is even number " << endl;
                } 
                else
                {
                    cout << "It is odd number " << endl;
                }
                cout << endl;
                getch();
        }
        void  factorial(void)
        { 
            // 3.find factorial number
            cout << "3.Factorial of number..." << endl;
            cout << "Enter number : ";
            cin >> n;
            for(int i=1;i<=n;i++)
            {
                fact = fact * i;
            }
            cout << "Factorial of number : " << fact << endl;
            cout << endl;
            getch();

        }
        void fibonacci(void)
        { 
            // 4.Find the fabonacci series 
            cout << "4.Fabonacci series..." << endl;
            cout << "Enter number  :";
            cin >> n;
            for(int i=1;i<=n;i++)
            {
                cout << "Fabonacci series : " << t1 << endl;
                tn = t1+t2;
                t1=t2;
                t2=tn;
            }
            cout << endl;
            getch();
        }
        void leap(void)
        { 
            // 5.Find the leap year 
             cout << "5.Find the leap year..." << endl;
            cout << "Enter year number : ";
            cin >> year;
            if(year%4==0)
            {
                if(year%100==0)
                {
                    if(year%400==0)
                    {
                        cout << "This is leap year " << endl;
                    }
                    else
                    {
                        cout << "This is not leap year " << endl;
                    }
                }
                else
                {
                    cout << "This is leap year " << endl;
                }
            }
            else
            {
                cout << "This is not leap year " << endl;
            }
            cout << endl;
            getch();
        }
        void Check_prime(void)
        {
            // 6.Check the prime number or not 
            cout << "6.Find the prime number or not.." << endl;
            cout << "Enter number : ";
            cin >> n;
            for(int i=1;i<=n;i++)
            {
                if(n%i==0)
                {
                    count++;
                }
            }
            if(count==2)
            {
                cout << "This is a prime number " << endl;
            }
            else
            {
                cout << "This is not prime number " << endl;
            }
            cout << endl;
            getch();
        }
        void palindrome(void)
        {       
            // 7.Check the Palindrome or not
            cout << "7.Find the palindrome or not..." << endl; 
            cout << "Enter number :";
            cin >>n;
            c = n;
            while(n>0)
            {
                r = n%10;
                s = r + (s*10);
                n = n/10;
            }
            if(c==s)
            {
                cout << "This is a palindrome " << c << endl;
            }
            else
            {
                cout << "This is not palindrome " << c << endl;
            }
            cout << endl;
            getch();
        }
        void celsius_To_fahreheit(void)
        { 
            // 8.Find celsius to fahrenheit and fahrenheit to celsius 
            cout << "8.Find the celsius and fahrenheit..." << endl;
            cout << "Enter celsius number : ";
            cin >> cel;
            cout << "Enter fahranheit number : ";
            cin >> fahre;
            cout << "Calsius to Fahrenheit : " << (((9/5)*c)+32) << endl;
            cout << "Fahrenheit to celsius : " << ((5/9)*(fahre-32)) << endl;
            cout << endl;
            getch();
        }
        void reverse_string(void)
        {
            // F9.ind Reverse of string 
            cout << "9.Find Reverse of string..." << endl;
            cout << "Enter string : ";
            cin >> str;
            cout << "Your string is : " << str << endl;
            str = string(str.rbegin(),str.rend());
            cout << "Reverse of string is : " << str << endl;  
            cout << endl;
        }
       
        
};
class Code_part_2 : virtual public Code_part_1
{
    protected :
        int n,sum=0,flag=0,x,b,e,p=1,num,revNum=0,rem;
        string str;
    public :
        void Multiplication(void)
        {
            // multiplication of number 
            cout << "10.Multipliaction of number..." << endl;
            cout << "Enter number : ";
            cin >> n;
            for(int i=1;i<=10;i++)
            {
                cout << "Multiplication of number : " << n*i << endl;
            }
            cout << endl;
            getch();
        }
        void sum_of_digit(void)
        { 
            // Sum of Digits 
            cout << "11.Sum of Digits number..." << endl;
            cout << "Enter number : ";
            cin >> n;
            for(int i=1;i<=n;i++)
            {
                sum = sum + i;
            }
            cout << "Sum of Digits number : " << sum << endl;
            cout << endl;
            getch();
        }
        void Patter_printing(void)
        { 
            // Patter printing 
            cout << "12.Patter printing..." << endl;
            for(int i=1;i<=5;i++)
            {
                for(int j=1;j<=i;j++)
                {
                    cout << " * ";
                
                }
                cout << endl;
            }
            cout << endl;
            getch();
        }
        void Prime_1_To_n(void)
        { 
            //  Prime number between 1 to n range number 
            cout << "13.Prime number between 1 to n range number..." << endl;
            cout << "Enter number : ";
            cin >> n;
            for (int i = 2; i <= n; i++) 
            {
                bool isPrime = true;
                for (int j = 2; j * j <= i; j++) 
                {
                    if (i % j == 0) 
                    {
                        isPrime = false;
                        break;
                    }
                }
                if (isPrime) 
                {
                    cout << i << " ";
                }
            }
            cout << endl;
            cout << endl;
            getch();
        }
        void Power_number(void)
        {  
            // Power of number 
            cout << "14.Power of number..." << endl;
            cout << "Enter the base : ";
            cin >> b;
            cout << "Enter the Exponent : ";
            cin >> e;
            for(int i=0;i<=e;i++)
            {
                p = p*b;
            }
            cout <<"Power of number : " << p  << endl;
            cout << endl;
            getch();
        }
        void Reverse_number(void)
        { 
            // Reverse of number 
            cout << "15.Reverse of number..." << endl;
            cout << "Enter a integer number : ";
            cin >> num;
            while(num!=0)
            {
                rem = num%10;
                revNum = (revNum*10) + rem;
                num = num/10;
            }
            cout << "Reverse of number : " << revNum << endl;
            cout << endl;
            getch();
        }
        void Count_character(void)
        { 
            // Count character 
            cout << "16.Count character..." << endl;
            cout << "Enter string : ";
            cin >> str;
            int len = str.length();
            cout << "Total number of character : " << len << endl;
            cout << endl;

        }
};
class Code_part_3 : virtual public Code_part_1
{
    protected :
        int n,sum=0,temp;
    public :
        void square_pattern(void)
        {
            // Square pattern    
            cout << "17.Square pattern..." << endl;
            cout << "Enter the size of square : ";
            cin >> n;
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<n;j++)
                {
                    cout << "*";
                }
                cout << endl;
            }
            cout << endl;
            getch();
        }
        void diamond_pattern(void)
        {
            // Diamond pattern 
            cout << "18.Diamond pattern..." << endl;
            cout << "Enter the number of row for the diamond(odd number) : " ;
            cin >> n;
            int spaces = n/2;
            for(int i=1;i<=n;i+=2)
            {
                for(int j=0;j<spaces;j++)
                {
                    cout << " ";
                }
                for(int j=0;j<i;j++)
                {
                    cout << "*";
                }
                cout << endl;
                spaces--;
            }
            spaces = 1;
            for(int i=n-2;i>=1;i-=2)
            {
                for(int j=0;j<spaces;j++)
                {
                    cout << " ";
                }
                for(int j=0;j<i;j++)
                {
                    cout << "*";
                }
                cout << endl;
                spaces++;
            }
            cout << endl;
            getch();
        }
        void Number_Pyramid(void)
        {
            // Number pyramid 
            cout << "19.Number pyramid..." << endl;
            cout << "Enter the number of row for pyramid : ";
            cin >> n;
            for(int i=1;i<=n;i++)
            {
                for(int j=1;j<=n-1;j++)
                {
                    cout << " ";
                }
                for(int j=1;j<=i;j++)
                {
                    cout << j << " ";                
                }
                cout << endl;
            }
            cout << endl;
            getch();
        }
        void Pascal_Triangle(void)
        {
            // Pascal Triangle 
            cout << "20.Pascal Triangle..." << endl;
            cout << "Enter the numbe of rows for pascal triangle : ";
            cin >> n;
            int arr[n][n];
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<=i;j++)
                {
                    if(j==0||j==i)
                        arr[i][j]=1;
                    else
                        arr[i][j] = arr[i-1][j-1] + arr[i-1][j];
                        cout << arr[i][j] << " ";
                }
                cout << endl;
            }        
            cout << endl;
            getch();
        }
        void Array_sum(void)
        {  
            // Array sum 
            cout << "21.Array sum..." << endl;
            cout << "Enter the number of Element in the array : ";
            cin >> n;
            int arrr[n];
            cout << "Enter " << n << " integer : ";
            for(int i=0;i<n;i++)
            {
                cin >> arrr[i];
                sum = sum + arrr[i];    
            }
            cout << "Sum of all element : " << sum << endl;
            cout << endl;
            getch();             
        }
        void Array_average(void)
        {
            // Array average 
            cout << "22.Array average..." << endl;
            cout << "Enter the numbe of element in the array : ";
            cin >> n;
            int ars[n];
            cout << "Enter " << n << " integer : ";
            for(int i=0;i<n;i++)
            {
                cin >> ars[i];
                sum = sum + ars[i];
            }
            double result = static_cast<double>(sum/n);
            cout << "Array average : " << result << endl;
            cout << endl;
            getch();
        }
    void Largest_Smallest_Num(void)
    { 
        // Largest and smallest element
        cout << "23.Largest and smallest element...." << endl;
        cout << "Enter the number of element in the array : ";
        cin>> n;
        int arrs[n];
        cout << "Enter " << n << " integer :";
        for(int i=0;i<n;i++)
        {
            cin >> arrs[i];
        }
        int largest = arrs[0],smallest = arrs[0];
        for(int i=1;i<n;i++)
        {
            if(arrs[i]>largest)
            {
                largest = arrs[i];
            }
            if(arrs[i]<smallest)
            {
                smallest = arrs[i];
            }
        }
        cout << "Largest Element : " << largest << endl;
        cout << "Smallest Element : " << smallest << endl;
        cout << endl;
        getch();
    }
    void Array_reversal(void)
    { 
        // Array reversal 
        cout << "24.Array reversal..." << endl;
        cout << "Enter the number of element in the array : ";
        cin >> n;
        int arrrs[n];
        cout << "Enter " << n << " integer : ";
        for(int i=0;i<n;i++)
        {
            cin >> arrrs[i];
        }
        cout << "Reversed array : ";
        for(int i=n-1;i>=0;i--)
        {
            cout << arrrs[i] << " ";
        }
        cout << endl;
        cout << endl;
        getch();
    }
    void Array_Sorting(void)
    { 
        // Array sorting 
        cout << "25.Array sorting...." << endl;
        cout << "Enter the number of elements in the array: ";
        cin >> n;
        int arr1[n];
        for(int i=0;i<n;i++)
        {
            cout << "Enter array Element : ";
            cin >> arr1[i];
        }
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(arr1[i]>arr1[j])
                {
                    temp = arr1[i];
                    arr1[i] = arr1[j];
                    arr1[j] = temp;
                }
            }
        }
        cout << "Enter array element in ascending order : ";
        for(int i=0;i<n;i++)
        {
            cout << arr1[i] <<endl;
        }
        cout << endl;
    }

};
class Code_part_4 : public Code_part_2,public Code_part_3
{
    protected :
        int n,last,size,key,size1,size2,size3;
    public :
        void Array_Rotated(void)
        {
            // Array Rotation 
            cout << "26.Array Rotation..." << endl;
            cout << "Enter the number of element in the array : ";
            cin >> n; 
            int arr1[n];
            cout << "Enter " << n << " integer : ";
            for(int i=0;i<n;i++)
            {
                cin >> arr1[i];
            }
            // Rotate array to the right by one position 
            last = arr1[n-1];
            for(int i=n-1;i>0;i--)
            {
                arr1[i] = arr1[i-1]; 
            }
            arr1[0] = last;
            cout << "Rotate array : ";
            for(int i=0;i<n;i++)
            {
                cout << arr1[i] << " ";
            }
            cout << endl;
            cout << endl;
            getch();
        }
        void Array_Search(void)
        { 
            // Array search 
            cout << "27.Array search...." << endl;
            int arr2[] = {10,20,30,40,50};
            size = sizeof(arr2)/sizeof(arr2[0]);
            cout << "Enter element to search : ";
            cin >> key;
            // Linear search 
            for(int i=0;i<size;i++)   
            {
                if(arr2[i]==key)   
                {   
                    cout << "Element Found at index : " << i << endl;
                }
            }
            cout << "Element not Found " << endl; 
            cout << endl;
            getch();
        }
        void Array_merged(void)
        { 
            // Array merged 
            cout << "28.Array merged..." << endl;
            int arr3[] = {1,3,5};
            int arr4[] = {2,4,6};
            size1 = sizeof(arr3) / sizeof(arr3[0]);
            size2 = sizeof(arr4) / sizeof(arr4[0]);
            int mergedsize = size1 + size2;
            int merged[mergedsize];
            // Merged arrays
            for(int i=0;i<size1;i++)
            {
                merged[i] = arr3[i];
            }
            for(int i=0;i<size2;i++)
            {
                merged[size1 + i ] = arr4[i];
            }
            // Display merged array 
            cout << "Merged array : ";
            for(int i=0;i<mergedsize;i++)
            {
                cout << merged[i] << " ";
            }
            cout << endl;
            cout << endl;
            getch();
        }
        void Array_Removal(void)
        {
            //  Array Removal 
            cout << "29.Array Removal...." << endl;
            int arr5[] = {10,20,30,40,50};
            size3 = sizeof(arr5) / sizeof(arr5[0]);
            cout << "Enter Element to remove : ";
            cin >> key;
            // Find and Remove the element
            int newSize = size;
            for(int i=0;i<size;i++)
            {
                if(arr5[i]==key)
                {
                    // shift element to the left 
                    for(int j=i;j<size3-1;j++)
                    {
                        arr5[i] = arr5[j+1];
                    }
                    newSize--;
                    break;
                }
            } 
            cout << endl;
            cout << endl;
            getch();
        }
        void Matrix_add(void)
        { 
            // Matrix addition
            cout << "30.Matrix addition...." << endl;
            int mat1[2][2] = {{1,2},{3,4}};
            int mat2[2][2] = {{5,6},{7,8}};
            int result[2][2];
            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    result[i][j] = mat1[i][j] + mat2[i][j];
                }
            }
            cout << "Resultant matrix after Addition : " << endl;
            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    cout << result[i][j] << " ";
                }
                cout << endl;
            }
            cout << endl;
            cout << endl;
            getch();
        }
        void Matrix_Sub(void)
        { 
            // Matrix Subtraction 
            cout << "31.Matrix Subtraction...." << endl;
            int mat3[2][2] = {{1,2},{3,4}};
            int mat4[2][2] = {{5,6},{7,8}};
            int result1[2][2];
            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    result1[i][j] = mat3[i][j] - mat4[i][j];
                }
            }
            cout << "Resultant matrix after Addition : " << endl;
            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    cout << result1[i][j] << " ";
                }
                cout << endl;
            }
            cout << endl;
            cout << endl;
            getch();
        } 
        void Matrix_Multi(void)
        { 
            // Matrix Multiplication 
            cout << "32.Matrix Multipliaction...." << endl;
            int mat5[2][2] = {{1,2},{3,4}};
            int mat6[2][2] = {{5,6},{7,8}};
            int result2[2][2];
            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    result2[i][j] = mat5[i][j] * mat6[i][j];
                }
            }
            cout << "Resultant matrix after Addition : " << endl;
            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    cout << result2[i][j] << " ";
                }
                cout << endl;
            }
            cout << endl;
        }


};
int main()
{
    class  Code_part_4 c1;
    int choice;
    do
    {
        cout << "1.Sum of two number..." << endl;
        cout << "2.Even and Odd number..." << endl;
        cout << "3.Facatorial number..." << endl;
        cout << "4.Fabonacci series..." << endl;
        cout << "5.Leap year check..." << endl;
        cout << "6.Chech the prime number..." << endl;
        cout << "7.Check the palindrome number..." << endl;
        cout << "8.Celsius and fahreheit number...." << endl;
        cout << "9.Reverse String...." << endl;
        cout << "10.Multiplication of number..." << endl;
        cout << "11.Sum of Digit number..." << endl;
        cout << "12.Pattern printing...." << endl;
        cout << "13.Prime 1 To N number...." << endl;
        cout << "14.Power number..." << endl;
        cout << "15.Reverse number...." << endl;
        cout << "16.Count Character...." << endl;
        cout << "17.Square pattern...." << endl;
        cout << "18.Diamond pattern...." << endl;
        cout << "19.Number Pyramid...." << endl;
        cout << "20.Pascal Triangle...." << endl;
        cout << "21.Array Sum...." << endl;
        cout << "22.Array average...." << endl;
        cout << "23.Largest and smallest number in array...." << endl;
        cout << "24.Array reversal...." << endl;
        cout << "25.Array Sorting(ascending order)...." << endl;
        cout << "26.Array Rotated...." << endl;
        cout << "27.Array Search...." << endl;
        cout << "28.Array Merged...." << endl;
        cout << "29.Array Removal...." << endl;
        cout << "30.Matrix Addition...." << endl;
        cout << "31.Matrix Subtraction..."  << endl;
        cout << "32.Matrix Multiplication....." << endl;
        cout << "Enter your choice : ";
        cin >> choice;
        switch(choice)
        {
            case 1:
                c1.sum_of_two(); 
                break;
            case 2:
                c1.evenodd();
                break;
            case 3:
                c1.factorial();
                break;
            case 4:
                c1.fibonacci();
                break;
            case 5:
                c1.leap();
                break;
            case 6:
                c1.Check_prime();
                break;
            case 7:
                c1.palindrome();
                break;
            case 8:
                c1.celsius_To_fahreheit();
                break;
            case 9:
                c1.reverse_string();
                break;
            case 10:
                c1.Multiplication();
                break;
            case 11:
                c1.sum_of_digit();
                break;
            case 12:
                c1.Patter_printing();
                break;
            case 13:
                c1.Prime_1_To_n();
                break;
            case 14:
                c1.Power_number();
                break;
            case 15:
                c1.Reverse_number();
                break;
            case 16:
                c1.Count_character();
                break;
            case 17:
                c1.square_pattern();
                break;
            case 18:
                c1.diamond_pattern();
                break;
            case 19:
                c1.Number_Pyramid();
                break;
            case 20:
                c1.Pascal_Triangle();
                break;
            case 21:
                c1.Array_sum();
                break;
            case 22:
                c1.Array_average();
                break;
            case 23:
                c1.Largest_Smallest_Num();
                break;
            case 24:
                c1.Array_reversal();
                break;
            case 25:
                c1.Array_Sorting();
                break;
            case 26:
                c1.Array_Rotated();
                break;
            case 27:
                c1.Array_Search();
                break;
            case 28:
                c1.Array_merged();
                break;
            case 29:
                c1.Array_Removal();
                break;
            case 30:
                c1.Matrix_add();
                break;
            case 31:
                c1.Matrix_Sub();
                break;   
            case 32:
                c1.Matrix_Multi();
                break;
            case 33:
                cout << "Exiting the system..." << endl;
                break;
            default :
                cout << "Invalid choice ! Try again.." <<  endl;
                break;
            }

    }while(choice!=33); 
}