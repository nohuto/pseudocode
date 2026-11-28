/*
 * XREFs of sub_180265530 @ 0x180265530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180262B88 @ 0x180262B88 (sub_180262B88.c)
 */

__int64 __fastcall sub_180265530(__int64 a1)
{
  int v3; // [rsp+40h] [rbp-18h] BYREF
  BOOL pvData; // [rsp+44h] [rbp-14h] BYREF

  sub_180262B88(a1, &v3);
  pvData = v3 == 0;
  if ( SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         4u,
         &pvData,
         4u) )
  {
    return 2147500037LL;
  }
  else
  {
    return IUnknown_QueryServiceExec(a1, &stru_18064F7D0, &unk_18062CC98, 15LL, 1, 0LL, 0LL);
  }
}
