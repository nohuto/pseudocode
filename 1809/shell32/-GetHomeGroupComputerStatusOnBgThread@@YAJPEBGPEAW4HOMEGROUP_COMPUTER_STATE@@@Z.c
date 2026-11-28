/*
 * XREFs of ?GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x18035793C
 * Callers:
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x18030B02C (-_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x18045A8C4 (-_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1803579A4 (-GetHomeGroupComputerStatusOnBgThread@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_CO.c)
 */

__int64 __fastcall GetHomeGroupComputerStatusOnBgThread(const unsigned __int16 *a1, enum HOMEGROUP_COMPUTER_STATE *a2)
{
  unsigned int HomeGroupComputerStatusOnBgThread; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]

  pv = 0LL;
  v5 = 0;
  v6 = -2147467259;
  HomeGroupComputerStatusOnBgThread = CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatusOnBgThread(
                                        (CHomeGroupComputerStatusHelper *)&pv,
                                        a1,
                                        a2);
  CoTaskMemFree(pv);
  return HomeGroupComputerStatusOnBgThread;
}
