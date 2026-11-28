/*
 * XREFs of sub_18050823C @ 0x18050823C
 * Callers:
 *     sub_180507A0C @ 0x180507A0C (sub_180507A0C.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_180509990 @ 0x180509990 (sub_180509990.c)
 */

__int64 __fastcall sub_18050823C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  __int64 result; // rax

  result = sub_180064BA0(a1 + 184, a7, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return sub_180509990(a1, a2, a3, a4, a5, a6);
  return result;
}
