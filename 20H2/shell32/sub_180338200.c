/*
 * XREFs of sub_180338200 @ 0x180338200
 * Callers:
 *     sub_180133020 @ 0x180133020 (sub_180133020.c)
 *     sub_180133030 @ 0x180133030 (sub_180133030.c)
 *     sub_180133040 @ 0x180133040 (sub_180133040.c)
 *     sub_18033A3F0 @ 0x18033A3F0 (sub_18033A3F0.c)
 *     sub_18033A4D0 @ 0x18033A4D0 (sub_18033A4D0.c)
 *     sub_18033A604 @ 0x18033A604 (sub_18033A604.c)
 * Callees:
 *     sub_180337368 @ 0x180337368 (sub_180337368.c)
 */

__int64 __fastcall sub_180338200(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_180337368((LPVOID)a1, 1);
  return v1;
}
