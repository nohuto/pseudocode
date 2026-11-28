/*
 * XREFs of sub_180557CE4 @ 0x180557CE4
 * Callers:
 *     sub_180558328 @ 0x180558328 (sub_180558328.c)
 * Callees:
 *     sub_1801B6D80 @ 0x1801B6D80 (sub_1801B6D80.c)
 *     sub_180557DC4 @ 0x180557DC4 (sub_180557DC4.c)
 */

__int64 __fastcall sub_180557CE4(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // rdi
  __int64 result; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rbx
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2 >> 1;
  result = sub_180557DC4(a1, a2 >> 1, &v11);
  if ( (int)result >= 0 )
  {
    v10 = a4 >> 1;
    if ( v10 <= 0x7FFFFFFE )
      return sub_1801B6D80((_WORD *)(a1 + 2 * v11), v5 - v11, v9, a3, v10);
    else
      return 2147942487LL;
  }
  return result;
}
