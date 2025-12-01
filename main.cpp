#include <iostream>
using namespace std;
//p1
// void cyclicSwap(int *ptrA, int *ptrB, int *ptrC) {
//     int temp = *ptrA;
//     *ptrA = *ptrB;
//     *ptrB = *ptrC;
//     *ptrC = temp;
// }
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     cyclicSwap(&a, &b, &c);
//     cout << "A = " << a << endl;
//     cout << "B = " << b << endl;
//     cout << "C = " << c << endl;
// }




//pr2
// int cmpAsc(int *a, int*b) {
//     return *a - *b;
// }
// int cmpDesc(int *a, int*b) {
//     return *b - *a;
// }
// void sortwithcomparator(int *arr, int n, int(*cmp)(int*, int*)) {
//     for (int i = 0; i < n-1; i++) {
//         for (int j = i+1; j < n-i-1; j++) {
//             if (cmp(&arr[j], &arr[j+1]) >0) {
//                 int temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }
// }
// int main() {
//     int arr[5]={5,2,9,1,7};
//     sortwithcomparator(arr, 5, cmpDesc);
//     for (int i = 0; i < 5; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }


//pr4
// int sumKth(int *arr, int n, int k) {
//     int sum = 0;
//     int *p=arr;
//     while (p<arr+n) {
//         sum += *p;
//         p+=k;
//     }
//     return sum;
// }
// int main() {
//     int n;
//     cout<<"number of elements: "; cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }
//     int k;
//     cout<<"enter the k: "; cin>>k;
//     cout<<sumKth(arr, n, k);
//     return 0;
// }

//pr5
// void sorted(int *arr, int n, int v) {
//     int *p=arr+n-1;
//     while(p>=arr && *p>v) {
//         *(p+1)=*p;
//         p--;
//     }
//     *(p+1)=v;
// }
// int main() {
//     int n,v; cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }
//     cout<<"v= "; cin>>v;
//     sorted(arr,n,v);
//     for(int i=0;i<n;i++) {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }


//p6
int main() {
    int n, target;
    cout<<"number of elements: "; cin>>n;
    cout<<"target = "; cin>>target;
    int arr[n];
    for (int i = 0; i < n; i++) {
         cin>>arr[i];
    }
}