/*
 * XREFs of sub_1801226FC @ 0x1801226FC
 * Callers:
 *     sub_1801226E0 @ 0x1801226E0 (sub_1801226E0.c)
 * Callees:
 *     sub_18009FF40 @ 0x18009FF40 (sub_18009FF40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 *     sub_180123AF8 @ 0x180123AF8 (sub_180123AF8.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1801226FC(_WORD *Src)
{
  __int64 v2; // rdi
  char v4[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v2 = sub_180123728();
  sub_18009FF40(v4, Src);
  sub_180123AF8(v2, &v5, v4);
  unknown_libname_677(v4);
  return v5 != *(_QWORD *)(v2 + 8);
}
