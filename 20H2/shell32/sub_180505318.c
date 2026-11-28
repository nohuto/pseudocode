/*
 * XREFs of sub_180505318 @ 0x180505318
 * Callers:
 *     sub_180502BE0 @ 0x180502BE0 (sub_180502BE0.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

__int64 __fastcall sub_180505318(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax

  v3 = a1 + 248;
  sub_1800B14A0(a1 + 248);
  result = sub_180064BA0(v3, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    sub_1800B14A0(a1 + 272);
    return sub_180064BA0(a1 + 272, a3, 0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
