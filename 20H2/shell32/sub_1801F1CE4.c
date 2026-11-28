/*
 * XREFs of sub_1801F1CE4 @ 0x1801F1CE4
 * Callers:
 *     sub_1801E7558 @ 0x1801E7558 (sub_1801E7558.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F1CE4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v9[0] = a2;
  v9[1] = a4;
  v6 = EdpRequestAccess(a1, a3, 0LL, sub_1801E2170, v9, a5, a6);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 288, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v6);
  return v7;
}
