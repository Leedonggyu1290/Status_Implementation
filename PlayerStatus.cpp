#include <iostream>
using namespace std;

void setPotion(int count, int* p_HPPotion, int* p_MPPotion) {
	*p_HPPotion = count;
	*p_MPPotion = count;
}

int main() {
	int status[4] = { 0, 0, 0, 0 };
	int potionCount = 5;
	int hpPotion = 0;
	int mpPotion = 0;
	int choice = 0;

	while (status[0] <= 50 || status[1] <= 50) {
		cout << "HP와 MP를 입력해주세요 : ";
		cin >> status[0] >> status[1];

		if (status[0] <= 50 || status[1] <= 50) {
			cout << "HP나 MP의 값이 너무 작습니다. 다시 입력해주세요." << endl;
		}
	}

	while (status[2] <= 0 || status[3] <= 0) {
		cout << "공격력과 방어력을 입력해주세요 : ";
		cin >> status[2] >> status[3];

		if (status[2] <= 0 || status[3] <= 0) {
			cout << "공격력이나 방어력의 값이 너무 작습니다. 다시 입력해주세요." << endl;
		}
	}
	
	setPotion(potionCount, &hpPotion, &mpPotion);

	cout << "* 포션이 지급되었습니다. (HP, MP 포션 각 5개)" << endl;
	cout << "===================================================" << endl;
	cout << "<스탯 관리 시스템>" << endl;
	cout << "1. HP 회복" << endl;
	cout << "2. MP 회복" << endl;
	cout << "3. HP 강화" << endl;
	cout << "4. MP 강화" << endl;
	cout << "5. 공격 스킬 사용" << endl;
	cout << "6. 필살기 사용" << endl;
	cout << "7. 나가기" << endl;

	while (true) {
		cout << "번호를 선택해주세요 : ";
		cin >> choice;

		switch (choice) {
		case 1:
			if (hpPotion <= 0) {
				cout << "포션이 부족합니다" << endl;
				break;
			}
			else {
				status[0] += 20;
				hpPotion--;
				cout << "현재 HP : " << status[0] << endl;
				cout << "남은 포션 수 : " << hpPotion << endl;
				break;
			}
		case 2:
			if (mpPotion <= 0) {
				cout << "포션이 부족합니다" << endl;
				break;
			}
			else {
				status[1] += 20;
				mpPotion--;
				cout << "현재 MP : " << status[1] << endl;
				cout << "남은 포션 수 : " << mpPotion << endl;
				break;
			}
		case 3:
			status[0] *= 2;
			cout << "* HP가 2배로 증가되었습니다." << endl;
			cout << "현재 HP : " << status[0] << endl;
			break;
		case 4:
			status[1] *= 2;
			cout << "* MP가 2배로 증가되었습니다." << endl;
			cout << "현재 MP : " << status[1] << endl;
			break;
		case 5:
			if (status[1] < 50) {
				cout << "스킬 사용이 불가능합니다." << endl;
				break;
			}
			else {
				status[1] -= 50;
				cout << "* 스킬을 사용하여 MP가 50 소모되었습니다." << endl;
				cout << "현재 MP : " << status[1] << endl;
				break;
			}
		case 6:
			if (status[1] <= 0) {
				cout << "스킬 사용이 불가능합니다." << endl;
				break;
			}
			else {
				status[1] /= 2;
				cout << "* 스킬을 사용하여 MP가 50% 소모되었습니다." << endl;
				cout << "현재 MP : " << status[1] << endl;
				break;
			}
		case 7:
			cout << "프로그램을 종료합니다." << endl;
			break;
		}

		if (choice == 7)
			break;
	}
}