/*
 * XREFs of SHSendChangeMenuNotify @ 0x180477C88
 * Callers:
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x18049DFA0 (-_SaveOrderStream@CSFToolbar@@MEAAJXZ.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x1804A6008 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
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
