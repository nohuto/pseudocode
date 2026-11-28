/*
 * XREFs of sub_18012920C @ 0x18012920C
 * Callers:
 *     sub_1800B63FC @ 0x1800B63FC (sub_1800B63FC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_1800C79D4 @ 0x1800C79D4 (sub_1800C79D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18012920C(_QWORD *a1)
{
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[320]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  sub_1800C79D4((__int64)v6);
  LOBYTE(v2) = 1;
  v3 = sub_180083E24(*a1 + 216LL, (__int64)v6, v2, 0);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = 0;
  else
    sub_18006CA9C((int)retaddr, 4076, (int)"shell\\shell32\\listviewhost.cpp", v3);
  sub_180083FD4((__int64)v6);
  return v4;
}
