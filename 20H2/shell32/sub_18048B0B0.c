/*
 * XREFs of sub_18048B0B0 @ 0x18048B0B0
 * Callers:
 *     sub_180137CE0 @ 0x180137CE0 (sub_180137CE0.c)
 *     sub_180137CF0 @ 0x180137CF0 (sub_180137CF0.c)
 *     sub_180137D00 @ 0x180137D00 (sub_180137D00.c)
 *     sub_180137D10 @ 0x180137D10 (sub_180137D10.c)
 *     sub_180137D20 @ 0x180137D20 (sub_180137D20.c)
 *     sub_180137D30 @ 0x180137D30 (sub_180137D30.c)
 *     sub_180137D40 @ 0x180137D40 (sub_180137D40.c)
 *     sub_180137D50 @ 0x180137D50 (sub_180137D50.c)
 *     sub_180137D60 @ 0x180137D60 (sub_180137D60.c)
 *     sub_180137D70 @ 0x180137D70 (sub_180137D70.c)
 *     sub_180137D80 @ 0x180137D80 (sub_180137D80.c)
 *     sub_180137D90 @ 0x180137D90 (sub_180137D90.c)
 *     sub_180368E10 @ 0x180368E10 (sub_180368E10.c)
 * Callees:
 *     sub_180487F80 @ 0x180487F80 (sub_180487F80.c)
 */

__int64 __fastcall sub_18048B0B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 28);
  if ( !v1 && a1 )
    sub_180487F80((LPVOID)a1, 1);
  return v1;
}
