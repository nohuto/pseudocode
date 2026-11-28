/*
 * XREFs of sub_1804D8A10 @ 0x1804D8A10
 * Callers:
 *     sub_1804D8D4C @ 0x1804D8D4C (sub_1804D8D4C.c)
 *     sub_1804E8500 @ 0x1804E8500 (sub_1804E8500.c)
 * Callees:
 *     sub_1804D9654 @ 0x1804D9654 (sub_1804D9654.c)
 *     sub_1804D97E4 @ 0x1804D97E4 (sub_1804D97E4.c)
 */

__int64 __fastcall sub_1804D8A10(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1804D97E4();
  if ( (int)result >= 0 )
    return sub_1804D9654(a1, a2);
  return result;
}
