/*
 * XREFs of sub_180298824 @ 0x180298824
 * Callers:
 *     sub_18029886C @ 0x18029886C (sub_18029886C.c)
 *     sub_180298984 @ 0x180298984 (sub_180298984.c)
 * Callees:
 *     sub_18029A390 @ 0x18029A390 (sub_18029A390.c)
 */

__int64 __fastcall sub_180298824(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18029A390(result);
  return result;
}
