/*
 * XREFs of sub_180572AA4 @ 0x180572AA4
 * Callers:
 *     sub_180069500 @ 0x180069500 (sub_180069500.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180572AA4(unsigned int *a1, unsigned int *a2, unsigned int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    a3 = *a1;
  if ( a3 != *a2 )
    return a3 < *a2 ? -1 : 1;
  return result;
}
