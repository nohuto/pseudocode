/*
 * XREFs of sub_1800DDA40 @ 0x1800DDA40
 * Callers:
 *     sub_180137F90 @ 0x180137F90 (sub_180137F90.c)
 *     sub_180137FA0 @ 0x180137FA0 (sub_180137FA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDA40(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
}
