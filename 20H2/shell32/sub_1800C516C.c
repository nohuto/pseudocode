/*
 * XREFs of sub_1800C516C @ 0x1800C516C
 * Callers:
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 * Callees:
 *     sub_1800832E0 @ 0x1800832E0 (sub_1800832E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C516C(__int64 a1, LPCWSTR *a2, _QWORD *a3)
{
  int v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  pv = 0LL;
  v5 = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( v5 >= 0 )
  {
    v7 = pv;
    v5 = sub_1800832E0(a1, 1, &v7, a3);
    if ( v5 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
