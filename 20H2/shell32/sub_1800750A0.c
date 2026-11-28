/*
 * XREFs of sub_1800750A0 @ 0x1800750A0
 * Callers:
 *     sub_180074F90 @ 0x180074F90 (sub_180074F90.c)
 *     sub_180134740 @ 0x180134740 (sub_180134740.c)
 *     sub_180134750 @ 0x180134750 (sub_180134750.c)
 *     sub_180134760 @ 0x180134760 (sub_180134760.c)
 *     sub_180134770 @ 0x180134770 (sub_180134770.c)
 * Callees:
 *     sub_18007568C @ 0x18007568C (sub_18007568C.c)
 */

__int64 __fastcall sub_1800750A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 12);
  if ( !v1 && a1 )
    sub_18007568C((LPVOID)a1);
  return v1;
}
