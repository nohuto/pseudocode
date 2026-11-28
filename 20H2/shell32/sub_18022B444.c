/*
 * XREFs of sub_18022B444 @ 0x18022B444
 * Callers:
 *     sub_180291FAC @ 0x180291FAC (sub_180291FAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022AE64 @ 0x18022AE64 (sub_18022AE64.c)
 */

__int64 __fastcall sub_18022B444(__int64 a1, __int64 a2, char **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = PROPSYS_430(a1, &pv);
  v5 = v4;
  if ( v4 == -2147024664 )
  {
    return 0;
  }
  else if ( v4 >= 0 )
  {
    v5 = sub_18022AE64((const WCHAR *)pv, a3);
    CoTaskMemFree(pv);
  }
  return v5;
}
