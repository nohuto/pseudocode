/*
 * XREFs of sub_180557D64 @ 0x180557D64
 * Callers:
 *     sub_180558328 @ 0x180558328 (sub_180558328.c)
 * Callees:
 *     sub_1801B6D80 @ 0x1801B6D80 (sub_1801B6D80.c)
 *     sub_180557DC4 @ 0x180557DC4 (sub_180557DC4.c)
 */

__int64 __fastcall sub_180557D64(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 >> 1;
  result = sub_180557DC4(a1, a2 >> 1, &v7);
  if ( (int)result >= 0 )
    return sub_1801B6D80((_WORD *)(a1 + 2 * v7), v3 - v7, v6, (__int64)L"\\", 2147483646LL);
  return result;
}
