/*
 * XREFs of sub_180530900 @ 0x180530900
 * Callers:
 *     sub_180139AA0 @ 0x180139AA0 (sub_180139AA0.c)
 *     sub_180530644 @ 0x180530644 (sub_180530644.c)
 * Callees:
 *     sub_1805305C0 @ 0x1805305C0 (sub_1805305C0.c)
 */

__int64 __fastcall sub_180530900(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 && a1 )
    sub_1805305C0((__int64 *)a1, 1);
  return v1;
}
