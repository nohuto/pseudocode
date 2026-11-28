/*
 * XREFs of sub_1C00263CC @ 0x1C00263CC
 * Callers:
 *     sub_1C002C078 @ 0x1C002C078 (sub_1C002C078.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C00263CC(__int64 a1, unsigned __int16 *a2)
{
  SIZE_T v3; // rdx
  __m128 *PoolWithTag; // rax
  __int64 result; // rax

  v3 = (unsigned __int16)(*a2 + 2);
  word_1C001A142 = v3;
  word_1C001A140 = *a2;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, v3, 0x43627355u);
  qword_1C001A148 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  sub_1C000D000(PoolWithTag, 0, (unsigned __int16)word_1C001A142);
  if ( !qword_1C001A148 )
    return 3221225626LL;
  sub_1C000CCC0((__m128i *)qword_1C001A148, *((_QWORD *)a2 + 1), *a2);
  result = 0LL;
  byte_1C001A210 = 1;
  return result;
}
