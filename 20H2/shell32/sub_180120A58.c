/*
 * XREFs of sub_180120A58 @ 0x180120A58
 * Callers:
 *     sub_180120EDC @ 0x180120EDC (sub_180120EDC.c)
 *     sub_18012125C @ 0x18012125C (sub_18012125C.c)
 *     sub_180123538 @ 0x180123538 (sub_180123538.c)
 *     sub_180123A3C @ 0x180123A3C (sub_180123A3C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120944 @ 0x180120944 (sub_180120944.c)
 *     sub_180122150 @ 0x180122150 (sub_180122150.c)
 *     sub_1801233BC @ 0x1801233BC (sub_1801233BC.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180120A58(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD Src[4]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v8[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = sub_180120944(Src, a2);
  v3 = sub_1801233BC(v2);
  v8[0] = *(_OWORD *)v3;
  v8[1] = *(_OWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 7LL;
  *(_WORD *)v3 = 0;
  unknown_libname_677(Src);
  v5 = sub_180122150(v4, v8);
  unknown_libname_677(v8);
  return v5;
}
