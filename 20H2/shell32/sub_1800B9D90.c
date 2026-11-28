/*
 * XREFs of sub_1800B9D90 @ 0x1800B9D90
 * Callers:
 *     sub_1800B9CC0 @ 0x1800B9CC0 (sub_1800B9CC0.c)
 *     sub_180133410 @ 0x180133410 (sub_180133410.c)
 *     sub_180133420 @ 0x180133420 (sub_180133420.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800B9D90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
