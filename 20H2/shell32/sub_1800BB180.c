/*
 * XREFs of sub_1800BB180 @ 0x1800BB180
 * Callers:
 *     sub_1800BB0E0 @ 0x1800BB0E0 (sub_1800BB0E0.c)
 *     sub_180133AE0 @ 0x180133AE0 (sub_180133AE0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800BB180(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
