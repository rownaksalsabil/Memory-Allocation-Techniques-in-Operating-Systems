#include<stdio.h>
int main() {
 int n, n1, i;
 printf("Enter the number of processes: ");  scanf("%d", &n);
 int process[n];
 printf("\nEnter the size of processes:\n");  for (i = 0; i < n; i++) {
 scanf("%d", &process[i]);
 }
 printf("Enter the number of memory blocks: ");  scanf("%d", &n1);
 int blocks[n1];
 printf("\nEnter the size of blocks:\n");  int total = 0;
 for (i = 0; i < n1; i++) {
 scanf("%d", &blocks[i]);
 total += blocks[i];
 }
 int process1[n1];
 int job[n1];
 int frag[n1];
 int check[n1];
 for (i = 0; i < n1; i++) {
 check[i] = 0;
 }
 int j, used = 0;
 for (i = 0; i < n; i++) {
 for (j = 0; j < n1; j++) {
 if (check[j] == 0 && blocks[j] >= process[i]) {  process1[j] = process[i];
 job[j] = i + 1;
 frag[j] = blocks[j] - process[i];  used += process[i];
 check[j] = 1;
 break;
 }
 }
 }
 printf("\nBlock Size\tProcess Size\tProcess No.\tFragmentation\n");  for (i = 0; i < n1; i++) {
 printf("%d\t\t%d\t\t%d\t\t%d\n", blocks[i], process1[i], job[i], frag[i]);  }
 printf("\nTotal Memory Allocation: %d\n", total);
 printf("Memory Used: %d\n", used);
 return 0;
}
