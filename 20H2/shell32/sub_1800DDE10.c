/*
 * XREFs of sub_1800DDE10 @ 0x1800DDE10
 * Callers:
 *     sub_180137020 @ 0x180137020 (sub_180137020.c)
 *     sub_180137030 @ 0x180137030 (sub_180137030.c)
 *     sub_180139140 @ 0x180139140 (sub_180139140.c)
 *     sub_180139150 @ 0x180139150 (sub_180139150.c)
 *     sub_180139160 @ 0x180139160 (sub_180139160.c)
 *     sub_180139170 @ 0x180139170 (sub_180139170.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDE10(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
}
