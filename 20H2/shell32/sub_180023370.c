/*
 * XREFs of sub_180023370 @ 0x180023370
 * Callers:
 *     sub_180298AF4 @ 0x180298AF4 (sub_180298AF4.c)
 *     sub_1802A5050 @ 0x1802A5050 (sub_1802A5050.c)
 *     sub_1802A5250 @ 0x1802A5250 (sub_1802A5250.c)
 *     sub_1802CB39C @ 0x1802CB39C (sub_1802CB39C.c)
 *     sub_1803245C0 @ 0x1803245C0 (sub_1803245C0.c)
 *     sub_1804614A4 @ 0x1804614A4 (sub_1804614A4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180023370(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
