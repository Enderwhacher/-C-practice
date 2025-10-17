#include<iostream>
#include<string>
using namespace std;
//arr(数组名）代表数组首地址
#define max 1000

struct person {
	string name;
	int age;
	string sex;
	string address;
	string phone;
};
struct addressbooks {
	struct person personarry[max];
	int size = 0;

};
 
void showmenu() {
	cout << "1.添加联系人" << endl;
	cout << "2.显示联系人" << endl;
	cout << "3.查找联系人" << endl;
	cout << "4.删除联系人" << endl;
	cout << "5.修改联系人" << endl;
	cout << "6.清空联系人" << endl;
	cout << "0.退出通讯录" << endl;
}
void addperson(addressbooks * a) {
	if (a->size == max) {
		cout << "通讯录已满" << endl;
	}
	else {
		cout << "请输入姓名" << endl;
		cin >> a->personarry[a->size].name;
		cout << "请输入年龄" << endl;
		cin >> a->personarry[a->size].age;
		cout << "请输入性别" << endl; 
		cin >> a->personarry[a->size].sex;
		cout << "请输入地址" << endl;
		cin >> a->personarry[
			a->size].address;
		cout << "请输入号码" << endl;
		cin >> a->personarry[a->size].phone;

		a->size++;					
		cout << "添加成功" << endl;
		system("cls");
	}
}
void showperson(addressbooks *a) {
	if (a->size == 0) {
		cout << "通讯录为空" << endl;
	}
	else  for (int i = 0; i < a->size;i++) {
		cout << a->personarry[i].name << "\t" << a->personarry[i].age <<"\t" << a->personarry[i].sex << "\t" << a->personarry[i].address << "\t" <<
			a->personarry[i].phone << "\t" << endl;
	}

}
int isexist(addressbooks* a,string name) {
	for (int i = 0; i < a->size; i++) {
		if (a->personarry[i].name == name)
		{
			cout << "该联系人在通讯录中" << endl;
			return i;
		}
		else cout << "查无此人" << endl;
		return -1;
	}
}
void deleteperson(addressbooks *a) {
	cout << "请输入名字" << endl;
	string name;
	cin >> name;
	int r = isexist(a, name);
	if (r == -1)
		cout << "查无此人" << endl;
	else  for (int i = r; i < a->size; i++) {
	
		a->personarry[i] = a->personarry[i + 1];
	}
	cout << "删除成功" << endl;
	a->size--;
}
void modifyperson(addressbooks *a) {
	cout << "请输入名字" << endl;
	string name;
	cin >> name;
	int r = isexist(a, name);
	if (r == -1)
		cout << "查无此人" << endl;
	else {
		cout << a->personarry[r].name << "\t" << a->personarry[r].age << "\t" << a->personarry[r].sex << "\t" << a->personarry[r].address << "\t" <<
			a->personarry[r].phone << "\t" << endl;
		cout << "请修改年龄" << endl;
		cin >> a->personarry[r].age;
		cout << "请修改性别" << endl;
		cin >> a->personarry[r].sex;
		cout << "请修改地址" << endl;
		cin >> a->personarry[r].address;
		cout << "请修改号码" << endl;
		cin >> a->personarry[r].phone;
		cout << "修改成功" << endl;
		cout << a->personarry[r].name << "\t" << a->personarry[r].age << "\t" << a->personarry[r].sex << "\t" << a->personarry[r].address << "\t" <<
			a->personarry[r].phone << "\t" << endl;
	}
}
void cleanperson(addressbooks *a) {
	a->size = 0;
	cout << "通讯录已清空" << endl;
}

int main() {

	
	
	addressbooks abk;
	abk.size = 0;


	int select;
	while (1) {
		showmenu();
		cin >> select;
	switch (select) {
	case 1: cout << "1.添加联系人" << endl;
		addperson(&abk);
		break;
	case 2:
		showperson( &abk);
		break;
	case 3: {
		cout << "请输入联系人姓名：" << endl;
		string name; cin >> name;
		isexist(&abk, name);
	}
		break;
	case 4:deleteperson(&abk);
		break;
	case 5:modifyperson(&abk);
		break;
	case 6:cleanperson(&abk);
		break;
	case 0 :cout << "欢迎下次使用后" << endl;
		system("pause");
		return 0;

	
	default:
		break;

	}
}
	
	system("pause");
	return 0;
}