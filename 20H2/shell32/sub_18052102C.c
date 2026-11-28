/*
 * XREFs of sub_18052102C @ 0x18052102C
 * Callers:
 *     sub_180501E50 @ 0x180501E50 (sub_180501E50.c)
 *     sub_180502180 @ 0x180502180 (sub_180502180.c)
 *     sub_180502BE0 @ 0x180502BE0 (sub_180502BE0.c)
 *     sub_180504368 @ 0x180504368 (sub_180504368.c)
 *     sub_180504564 @ 0x180504564 (sub_180504564.c)
 *     sub_1805056B4 @ 0x1805056B4 (sub_1805056B4.c)
 *     sub_180506B70 @ 0x180506B70 (sub_180506B70.c)
 *     sub_180507E68 @ 0x180507E68 (sub_180507E68.c)
 * Callees:
 *     sub_1800A511C @ 0x1800A511C (sub_1800A511C.c)
 */

int __fastcall sub_18052102C(__int64 a1)
{
  int result; // eax
  __int64 v2; // rdx

  result = 0;
  if ( a1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(a1 + 2 * v2) );
    return sub_1800A511C(a1, 2 * v2);
  }
  return result;
}
