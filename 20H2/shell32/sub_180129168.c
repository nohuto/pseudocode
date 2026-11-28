/*
 * XREFs of sub_180129168 @ 0x180129168
 * Callers:
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_1800C79D4 @ 0x1800C79D4 (sub_1800C79D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180129168(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[320]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  sub_1800C79D4((__int64)v5);
  v2 = sub_180083E24(*a1 + 216LL, (__int64)v5, 0LL, 0);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    sub_18006CA9C((int)retaddr, 5203, (int)"shell\\shell32\\listviewhost.cpp", v2);
  sub_180083FD4((__int64)v5);
  return v3;
}
