#include<stdio.h>
int main(){
int r,c,i,j;
scanf("%d%d",&r,&c);
int a[r][c];
for(i=0;i<r;i++)
for(j=0;j<c;j++)
scanf("%d",&a[i][j]);
int top=0,bottom=r-1,left=0,right=c-1;
while(top<=bottom && left<=right){
for(i=left;i<=right;i++) printf("%d ",a[top][i]);
top++;
for(i=top;i<=bottom;i++) printf("%d ",a[i][right]);
right--;
if(top<=bottom){
for(i=right;i>=left;i--) printf("%d ",a[bottom][i]);
bottom--;
}
if(left<=right){
for(i=bottom;i>=top;i--) printf("%d ",a[i][left]);
left++;
}
}
return 0;
}
