/*
 * XREFs of sub_1801239DC @ 0x1801239DC
 * Callers:
 *     sub_180121A70 @ 0x180121A70 (sub_180121A70.c)
 * Callees:
 *     sub_180120D04 @ 0x180120D04 (sub_180120D04.c)
 *     sub_180121438 @ 0x180121438 (sub_180121438.c)
 */

__int64 __fastcall sub_1801239DC(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  __int64 v4; // rcx
  __int64 result; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2[1];
  for ( i = *a2; i != v2; i += 80LL )
  {
    sub_180120D04((__int64)&qword_1806D8B58, *(_QWORD *)qword_1806D8B58, i);
    result = sub_180121438(v4, (__int64)v6, *(_QWORD *)qword_1806D8B58 + 16LL, *(__int64 **)qword_1806D8B58);
  }
  return result;
}
