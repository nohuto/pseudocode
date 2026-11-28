/*
 * XREFs of sub_180129674 @ 0x180129674
 * Callers:
 *     sub_18042D6B4 @ 0x18042D6B4 (sub_18042D6B4.c)
 * Callees:
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_1800C79D4 @ 0x1800C79D4 (sub_1800C79D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180129674(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // r8
  int v6; // eax
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  v2 = sub_18006B514(*a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_18006CA9C((int)retaddr, 5755, (int)"shell\\shell32\\listviewhost.cpp", v2);
    return v3;
  }
  if ( sub_18006AB78(*a1) )
  {
    sub_1800C79D4((__int64)v7);
    LOBYTE(v5) = 1;
    v6 = sub_180083E24(*a1 + 216, (__int64)v7, v5, 0);
    v3 = v6;
    if ( v6 < 0 )
    {
      sub_18006CA9C((int)retaddr, 5761, (int)"shell\\shell32\\listviewhost.cpp", v6);
      sub_180083FD4((__int64)v7);
      return v3;
    }
    sub_180083FD4((__int64)v7);
  }
  return 0LL;
}
