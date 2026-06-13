#include<iostream>
using  namespace std;
#include<string>
#include <cstdlib>
#define MAX 1000
//联系人
struct person
{
	string name;
	int gender;
	int age;
	string  telephonenumber;
	string address;
};


//通讯录结构体
struct Addressbooks {
	//通讯录中保存的联系人数组
	struct   person  parr[MAX];
	//通讯录中当前记录的联系人个数
	int  m_size;

};


void addperson(struct  Addressbooks*abs) {
	//判断通讯录是否已经满，如果满了不再添加
	if (abs->m_size == MAX) {
		cout << "通讯录已满，无法添加" << endl;
		return;
	}
	else {
		//添加具体联系人
		//姓名
		string  name;
		cout << "请输入姓名" << endl;
		cin >> name;
		abs->parr[abs->m_size].name = name;
		
		//性别
		cout << "请输入性别" << endl;
		cout << "1---男" << endl;
		cout << "2---女" << endl;
		int  sex = 0;
		while (1) {
			cin >> sex;
			if (sex == 1 ||sex== 2) {
			
				abs->parr[abs->m_size].gender = sex;
				break;
			}
			else {
				cout << "输入有误请重新输入" << endl;
			}
		}
		//年龄
		int age = 0;
		cout << "请输入年龄" << endl;
		cin >> age;
		abs->parr[abs->m_size].age = age;

	    //电话
		string  telephonenumber;
		//请输入电话
		cout << "请输入电话" << endl;
		cin >> telephonenumber;
		abs->parr[abs->m_size].telephonenumber = telephonenumber;


		//住址
		string address;
		cout << "请输入住址" << endl;
		cin >> address;
		abs->parr[abs->m_size].address = address;

		//更新通讯录人数
		abs->m_size++;

		cout << "添加成功" << endl;

		system("pause");
		system("cls");//清屏操作
	
	}
}

//显示联系人
void showperson(Addressbooks* abs) {
	int len =abs->m_size;
	//判断通讯录人数是否为零
	if (abs->m_size == 0) {
		cout << "当前记录为空" << endl;
	}
	else {
		for (int i = 0; i < len; i++) {
			cout << "姓名" << abs->parr[i].name << "\t";
			cout << "性别" <<( abs->parr[i].gender  ==  1?"男":"女") << "\t";
			cout << "年龄" << abs->parr[i].age << "\t";
			cout << "电话" << abs->parr[i].telephonenumber <<"\t";
			cout << "住址" << abs->parr[i].address << endl;
		}
		system("pause");
		system("cls");
		
	}

}
//检测联系人是否存在
int isexist(Addressbooks* abs, string name) {
	
	for (int i = 0; i < abs->m_size; i++) {
		if (abs->parr[i].name == name) {
			return i;
		}
	}
	return -1;
}
//删除联系人
void  deleteperson(Addressbooks* abs) {
	cout << "请输入你要删除的联系人" << endl;
	string   name;
	cin >> name;
	//ret ==-1  未查到
	//ret !=-1  查到
	int ret = isexist(abs, name);

	if (ret != -1) {
		//查找到后，进行删除操作
		for (int i = ret; i < abs->m_size-1; i++) {
			//数据前移
			abs->parr[i ] = abs->parr[i+1];
		}
		abs->m_size--;//更新人员数
		cout << "删除成功" << endl;
	}
	else {
		cout << "查无此人" << endl;
	}
	system("pause");
	system("cls");
}



//查找联系人
//封装查找联系人函数
//测试
void findpeople(Addressbooks* abs) {
	cout << "请输入你要查找的联系人" << endl;
	string name;
	cin >> name;
	int ret = isexist(abs, name);
	if (ret != -1) {
		cout << "姓名" << abs->parr[ret].name << "\t";
		cout << "性别" << (abs->parr[ret].gender == 1 ? "男" : "女") << "\t";
		cout << "年龄" << abs->parr[ret].age << "\t";
		cout << "电话" << abs->parr[ret].telephonenumber << "\t";
		cout << "住址" << abs->parr[ret].address << endl;
	}
	else {
		cout << "查找的联系人不存在" << endl;
	}
	system("pause");
	system("cls");
		
}


//修改联系人
void modifyperson(Addressbooks* abs) {
	cout << "请输入要修改的联系人" << endl;
	string name;
	cin >> name;
	int  ret = isexist(abs, name);
	if (ret!=-1) {
		//姓名
		string name;
		cout << "请修改姓名" << endl;
		cin >> name;
			abs->parr[ret].name = name;
			//性别
		
			cout << "请输入修改的性别" << endl;
			cout << "1--男；2--女" << endl;
			
			int sex = 0;

			while (true) {
				cin >> sex;
				if (sex == 1 || sex == 2) {
					abs->parr[ret].gender = sex;
					break;
				}
				else {
					cout << "请重新输入" << endl;
				

				}
			}
			//年龄
			cout << "请输入年龄" << endl;
			int age;
			cin >> age;
			abs->parr[ret].age = age;
		
			//电话
			cout << "请输入联系电话" << endl;
			string phone;
			cin >> phone;
			abs->parr[ret].telephonenumber = phone;
			//住址
			string address;
			cout << "请输入住址" << endl;
			cin >> address;
			abs->parr[ret].address = address;

				


	}
	else {
		cout << "查无此人" << endl;
	}
	system("pause");
	system("cls");
}



//清空联系人
void cleanperson(Addressbooks*abs) {
	abs->m_size = 0;
	cout << "通讯录已经清空" << endl;//记录联系人数量为零,做逻辑清零
	system("pause");
	system("cls");
}



//菜单界面
void  showMenu()
{
	cout << "**********************" << endl;
	cout << "*****1.添加联系人*****" << endl;
	cout << "*****2.显示联系人*****" << endl;
	cout << "*****3.删除联系人*****" << endl;
	cout << "*****4.查找联系人*****" << endl;
	cout << "*****5.修改联系人*****" << endl;
	cout << "*****6.清空联系人*****" << endl;
	cout << "*****0.退出通讯录*****" << endl;
	cout << "**********************" << endl;
}

int main() {
	//创建结构体变量
	Addressbooks abs;
	abs.m_size = 0;



	int select = 0;//创建用户选择变量
	


	while (true) {
		//菜单调用
		showMenu();
		cin >> select;
		switch (select)
		{
		case  1://1.添加联系人
			addperson(&abs);
			break;
		case 2://2.显示联系人
			showperson(&abs);
			break;
		case 3://3.删除联系人
		//{
		//	cout << "请输入要删除的姓名" << endl;
		//	string name;
		//	cin >> name;

		//	if (isexist(&abs, name) == -1) {
		//		cout << "查无此人" << endl;
		//	}
		//	else {
		//		cout << "找到此人" << endl;
		//	}
		//	system("pause");
		//	system("cls");
		//}//大段代码要括起来封装
			deleteperson(&abs);


			break;
		case 4://4.查找联系人
			findpeople(&abs);
			break;
		case  5://5.修改联系人
			modifyperson(&abs);
			break;
		case 6://6.清空联系人
			cleanperson(&abs);
			break;
		case 0://0.退出通讯录
			cout << "欢迎下次使用" << endl;
			system("pause");
			return 0;
			break;

		default:
			break;
		}
	}
	



	system("pause");
	return  0;
}