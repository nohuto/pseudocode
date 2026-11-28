/*
 * XREFs of sub_180122B54 @ 0x180122B54
 * Callers:
 *     sub_180122544 @ 0x180122544 (sub_180122544.c)
 * Callees:
 *     sub_18009FF40 @ 0x18009FF40 (sub_18009FF40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180121B3C @ 0x180121B3C (sub_180121B3C.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 *     sub_180123AF8 @ 0x180123AF8 (sub_180123AF8.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180122B54(__int64 a1, _WORD *a2)
{
  __int64 v4; // rdi
  char v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = a1;
  v4 = sub_180123728();
  sub_18009FF40(v6, a2);
  sub_180123AF8(v4, &v7, v6);
  unknown_libname_677(v6);
  if ( v7 == *(_QWORD *)(v4 + 8) || *(_QWORD *)(v7 + 72) == *(_QWORD *)(v7 + 80) )
  {
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 24) = 0;
  }
  else
  {
    sub_180121B3C(a1, (__int64 *)(v7 + 72));
    *(_BYTE *)(a1 + 24) = 1;
  }
  return a1;
}
