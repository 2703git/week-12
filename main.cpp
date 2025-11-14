 #include <iostream>
 using namespace std;

//Problem1

// int findMax(int *arr,int size) {
//     int max = arr[0];
//     for(int i=0;i<size;i++) {
//         if(max < arr[i]) {
//             max = arr[i];
//         }
//     }
//     return max;
// }
// int main() {
//     int height[]={150, 165, 172, 160, 180};
//     int size=sizeof(height)/sizeof(height[0]);
//     int maxHeight=findMax(height,size);
//     cout<<"Maximum Height: "<<maxHeight<<endl;
//     return 0;
// }

//Problem 2

// int main() {
//  int a, b;
//  cout << "Enter two numbers: ";
//  cin >> a >> b;
//  int *ptrA, *ptrB;
//  ptrA =&a;
//  ptrB =&b;
//  cout << *ptrA << " " << *ptrB << endl;
//  return 0;
// }

//Problem 3

// int main() {
//  int num_values;
//  cout << "Enter number of values: ";
//  cin >> num_values;
//  if (num_values <= 0) {
//   cout<<"Invalid input"<<endl;
//   return 1;
//  }
//  int *data = new int[num_values];
//  cout << "Enter values: ";
//  for (int i = 0; i < num_values; i++) {
//   cin >> data[i];
//  }
//  int *max_ptr = data;
//  for (int i = 1; i < num_values; i++) {
//   if (data[i] > *max_ptr) {
//    max_ptr = &data[i];
//   }
//   cout << max_ptr << endl;
//   cout << *max_ptr << endl;
//   delete[] data;
//   return 0;
//  }
// }

//Problem 4

#define val 32.3;
#define number 50;
int a;
int& fun() {
 return a;
}
int foo() {
 return a;
}
int main() {
 int i=0, j;
 int *ptr_1, *ptr_2;
 double t;
 ptr_2=&j;
 t=val;
 j=val;
 cout<<number<<*ptr_2<<" "<<t<<" "<<j<<endl;

}

//Problem 5

#include <cstdlib>
#include <ctime>
// int main() {
//  int arr[10];
//  int *ptrA;
//  srand(time(0));
//  for (int i=0; i<10; i++) {
//   arr[i]=rand()%100;
//  }
//  ptrA=arr;
//  cout<<"Displaying Adress and Value: "<<endl;
//  for (int i=0; i<10; i++) {
//   cout<<"Adress: "<<(ptrA+i)<<endl;
//   cout<<"Value: "<<*(ptrA+i)<<endl;
//  }
//  return 0;
// }

//Problem 6

// int main() {
//  int a=42;
//  int *ptr;
//  ptr = &a;
//  cout<<"The Secter Message is: "<<*ptr<<endl;
//  return 0;
// }
//

//Problem 7

// double calculateAverage(int *arr, int size) {
//  int sum=0;
//  double average=0.0;
//  for(int i=0;i<size;i++) {
//   sum+=*(arr+i);
//  }
//  average=sum/size;
//  return  sum/size;
// }
// int main() {
//  int scores[]={88, 76, 90, 85, 92};
//  int size=sizeof(scores)/sizeof(scores[0]);
//  double average=calculateAverage(scores,size);
//  cout<<" Average Score: "<<average<<endl;
//  return 0;
// }


//Problem 8

// int main() {
//  int treasure[]={10, 20, 30, 40, 50};
//  int *ptr=treasure;
//  ptr=ptr+4;
//  cout<<"The last treasure value is: "<<*ptr<<endl;
//  return 0;
//
//}

//Problem 9

// int main() {
//  int score=75;
//  int *score_ptr=&score;
//  cout<<"Original score: "<<score<<endl;
//  *score_ptr += 10;
//  cout<<"New score: "<<*score_ptr<<endl;
//  return 0;
// }

//Problem 10

// void reverseArray(int arr[], int size) {
//  int *left =arr;
//  int *right =arr+size-1;
//  while(left<right) {
//   int temp = *left;
//   *left = *right;
//   *right = temp;
//   left++;
//   right--;
//  }
// }
// int main() {
//  int arr[]={10, 20, 30 ,40, 50};
//  int n = sizeof(arr)/sizeof(arr[0]);
//  cout<<"Original Array: "<<endl;
//  for(int i=0;i<n;i++) {
//   cout<<arr[i]<<" ";
//  }
//  cout<<endl;
//  reverseArray(arr, n);
//  cout<<"Reverse Array: "<<endl;
//  for(int i=0;i<n;i++) {
//   cout<<arr[i]<<" ";
//  }
//  cout<<endl;
//  return 0;
// }

//Problem 11

