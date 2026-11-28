/*
 * XREFs of ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802891B0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CStartMenuPin::v_NotifyPinListChange(CStartMenuPin *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v5; // [rsp+28h] [rbp-20h]

  if ( !*((_DWORD *)this + 16) )
  {
    dwItem1_6 = 0;
    v5 = 0;
    dwItem1 = 10;
    dwItem1_2 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
}
