#include<bits/stdc++.h>
using namespace std;
//计数排序
constexpr int MAXN = 1010;
constexpr int MAXW = 100010;
int cnt[MAXW], b[MAXN];

int *counting_sort(int *a, int n) {
  memset(cnt, 0, sizeof(cnt));
  int w = 5;
  for (int i = 0; i < n; ++i) ++cnt[a[i]];
  for (int i = 1; i <= w; ++i) cnt[i] += cnt[i - 1]; //w代表值域大小 
  for (int i = n-1; i >= 0; --i) b[cnt[a[i]]--] = a[i];
  return b;
} 
//折半插入排序
void insertion_sort_half(int arr[], int len) {
  if (len < 2) return;
  for (int i = 1; i != len; ++i) {
    int key = arr[i];
    auto index = upper_bound(arr, arr + i, key) - arr;
    // 使用 memmove 移动元素，比使用 for 循环速度更快，时间复杂度仍为 O(n)
    memmove(arr + index + 1, arr + index, (i - index) * sizeof(int));
    arr[index] = key;
  }
}
//插入排序 
void insertion_sort(int arr[], int len) {
  for (int i = 1; i < len; ++i) {
    int key = arr[i];
    int j = i - 1;
    while (j >= 0 && arr[j] > key) {
      arr[j + 1] = arr[j];
      j--;
    }
    arr[j + 1] = key;
  }
}
//冒泡排序  假设数组的大小是 n + 1，冒泡排序从数组下标 1 开始
void bubble_sort(int a[], int n) {
  bool flag = true;
  while (flag) {
    flag = false;
    for (int i = 0; i < n-1; ++i) {
      if (a[i] > a[i + 1]) {
        flag = true;
        int t = a[i];
        a[i] = a[i + 1];
        a[i + 1] = t;
      }
    }
  }
}
// 选择排序
void selection_sort(int a[], int n) {
  for (int i = 0; i < n; ++i) {
    int ith = i;
    for (int j = i + 1; j < n; ++j) {
      if (a[j] < a[ith]) {
        ith = j;
      }
    }
   swap(a[i], a[ith]);
  }
}
int main(){
	int N;
    cin>>N;
    int a[N];
    for(int i=0; i<N; i++){
        cin>>a[i];
    }
//    int* count_arr = counting_sort(a,N);
//    for(int i=1; i<=N; i++){
//        cout<<count_arr[i]<<" ";
//    }
    for(int i=0; i<N; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return 0;
}
