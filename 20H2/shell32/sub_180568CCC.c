/*
 * XREFs of sub_180568CCC @ 0x180568CCC
 * Callers:
 *     sub_1805672B0 @ 0x1805672B0 (sub_1805672B0.c)
 *     sub_180569960 @ 0x180569960 (sub_180569960.c)
 * Callees:
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 */

__int64 __fastcall sub_180568CCC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180569408(result);
  return result;
}
