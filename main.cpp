#include <iostream>

using namespace std;

int main()
{
	//Player, Monster
	int PlayerHP = 100;
	int MonsterHP = 100;
	int PlayerAttack = 30;
	int MonsterAttack = 20;
	int Type = 0;

	cout << "Player HP는 " << PlayerHP << "입니다" << endl;
	cout << "Monster HP는 " << MonsterHP << "입니다" << endl;

	//GameLoop
	for (; PlayerHP > 0 && MonsterHP > 0;) //Frame
	{

		//Render

		cout << "1 : 공격, 2 : 방어 ?" << endl;

		//Input
		cin >> Type;


		if(Type == 1){
			
			cout << "------------------------공격------------------------" << endl;

			float PlayerPercent = (float)(rand() % 100 + 1) / 100;
			float MonsterPercent = (float)(rand() % 100 + 1) / 100;

			int AttackDamage[2] = { 0 };
			AttackDamage[0] = (int)(PlayerAttack * PlayerPercent);
			AttackDamage[1] = (int)(MonsterAttack * MonsterPercent);

			MonsterHP -= (int)(PlayerAttack * PlayerPercent);
			PlayerHP -= (int)(MonsterAttack * MonsterPercent);
			cout << "플레이어가 " << AttackDamage[0] << " 공격했습니다" << endl;
			cout << endl;
			cout << "몬스터가 " << AttackDamage[1] << " 공격했습니다" << endl;

		}
		if (Type == 2) {

			cout << "------------------------방어------------------------" << endl;

			int DefenseDamage[2] = { 0 };

			float PlayerPercent = (float)(rand() % 100 + 1) / 100;
			float MonsterPercent = (float)(rand() % 100 + 1) / 100;

			int AttackDamage[2] = { 0 };
			AttackDamage[0] = (int)(PlayerAttack * PlayerPercent);
			AttackDamage[1] = (int)(MonsterAttack * MonsterPercent);

			DefenseDamage[0] = (int)(MonsterAttack * MonsterPercent) * 0.3;
			DefenseDamage[1] = (int)(PlayerAttack * PlayerPercent) * 0.3;

			MonsterHP -= (int)(PlayerAttack * PlayerPercent)*0.7;
			PlayerHP -= (int)(MonsterAttack * MonsterPercent)*0.7;


			cout << "플레이어가 " << AttackDamage[0] << " 공격했습니다" << endl;
			cout << "몬스터가 " << DefenseDamage[1] << " 만큼 피해를 덜 입었습니다" << endl;
			cout << endl;
			cout << "몬스터가 " << AttackDamage[1] << " 공격했습니다" << endl;
			cout << "플레이어가 " << DefenseDamage[0] << " 방어했습니다" << endl;


		}
		cout << endl;

		PlayerHP = PlayerHP < 0 ? 0 : PlayerHP;
		MonsterHP = MonsterHP < 0 ? 0 : MonsterHP;

		cout << "Player HP는 " << PlayerHP << "입니다" << endl;
		cout << "Monster HP는 " << MonsterHP << "입니다" << endl;
		cout << "-----------------------------------------------" << endl;

	}
	
	cout << "Player HP는 " << PlayerHP << "입니다" << endl;
	cout << "Monster HP는 " << MonsterHP << "입니다" << endl;
	cout << endl;

	if (PlayerHP == 0 && MonsterHP != 0)
	{
		cout << "몬스터가 이겼습니다!" << endl;
	}
	else if (MonsterHP == 0 && PlayerHP != 0)
	{
		cout << "플레이어가 이겼습니다!" << endl;
	}
	else
	{
		cout << "둘 다 졌습니다" << endl;
	}

	return 0;
}