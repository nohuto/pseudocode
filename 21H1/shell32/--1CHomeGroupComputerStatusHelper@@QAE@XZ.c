/*
 * XREFs of ??1CHomeGroupComputerStatusHelper@@QAE@XZ @ 0x69B88FE1
 * Callers:
 *     ?GetHomeGroupComputerStatus@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A1FD (-GetHomeGroupComputerStatus@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A2DC (-GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHomeGroupComputerStatusHelper::~CHomeGroupComputerStatusHelper(LPVOID *this)
{
  CoTaskMemFree(*this);
}
