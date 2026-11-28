/*
 * XREFs of sub_18057E588 @ 0x18057E588
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180582364 @ 0x180582364 (sub_180582364.c)
 */

__int64 __fastcall sub_18057E588(__int64 a1, LPCWSTR *a2, __int64 a3)
{
  __int64 v5; // rdx
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  pv = 0LL;
  v6 = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( v6 >= 0 )
  {
    v8 = pv;
    v6 = sub_180582364(a1, v5, &v8, a3);
    if ( v6 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
