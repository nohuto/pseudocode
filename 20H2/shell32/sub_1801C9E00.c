/*
 * XREFs of sub_1801C9E00 @ 0x1801C9E00
 * Callers:
 *     sub_1801D4D94 @ 0x1801D4D94 (sub_1801D4D94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CFD8C @ 0x1801CFD8C (sub_1801CFD8C.c)
 *     sub_1801D5348 @ 0x1801D5348 (sub_1801D5348.c)
 */

__int64 __fastcall sub_1801C9E00(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  v4 = sub_1801D5348(a1 - 24, a2, v7);
  if ( v4 >= 0 )
    sub_1801CFD8C(v3, v7, v5, a2);
  return (unsigned int)v4;
}
