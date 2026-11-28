/*
 * XREFs of sub_1800EA21C @ 0x1800EA21C
 * Callers:
 *     sub_1800EA084 @ 0x1800EA084 (sub_1800EA084.c)
 *     sub_1800EA480 @ 0x1800EA480 (sub_1800EA480.c)
 *     sub_1800EB8C8 @ 0x1800EB8C8 (sub_1800EB8C8.c)
 * Callees:
 *     sub_1800EA240 @ 0x1800EA240 (sub_1800EA240.c)
 */

__int64 __fastcall sub_1800EA21C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800EA240(result);
  return result;
}
