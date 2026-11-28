/*
 * XREFs of sub_1803102C8 @ 0x1803102C8
 * Callers:
 *     sub_1803047F0 @ 0x1803047F0 (sub_1803047F0.c)
 * Callees:
 *     sub_1803101CC @ 0x1803101CC (sub_1803101CC.c)
 */

__int64 __fastcall sub_1803102C8(__int64 (__fastcall ***a1)(_QWORD, __int64), _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  *a2 = 500LL;
  v5 = sub_1803101CC(a1, 0LL, a3, a4, 0x407F400000000000LL, &v11);
  v8 = (unsigned int)v5;
  if ( v5 >= 0 )
  {
    v9 = v11;
    v11 = 0LL;
    a2[3] = v9;
    LODWORD(v8) = sub_1803101CC((__int64 (__fastcall ***)(_QWORD, __int64))v8, 0LL, v6, v7, 0x407F400000000000LL, &v11);
    if ( (v8 & 0x80000000) == 0LL )
      a2[2] = v11;
  }
  return (unsigned int)v8;
}
