/*
 * XREFs of SHSendChangeMenuNotify @ 0x1804EC8B4
 * Callers:
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x180515CA0 (-_SaveOrderStream@CSFToolbar@@MEAAJXZ.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x18051EB40 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall SHSendChangeMenuNotify(__int64 a1, int a2, __int64 a3, const void *a4)
{
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int64 dwItem1_6; // [rsp+26h] [rbp-22h]
  _DWORD v8[2]; // [rsp+2Eh] [rbp-1Ah] BYREF

  memset(v8, 0, 6);
  dwItem1 = 18;
  dwItem1_2 = a2;
  dwItem1_6 = a1;
  if ( a1 )
    v8[0] = GetCurrentProcessId();
  else
    v8[0] = 0;
  SHChangeNotify(0x4000000, 0, &dwItem1, a4);
}
