/*
 * XREFs of sub_1800F45CC @ 0x1800F45CC
 * Callers:
 *     sub_1800F44C0 @ 0x1800F44C0 (sub_1800F44C0.c)
 *     sub_180387DC0 @ 0x180387DC0 (sub_180387DC0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18043D444 @ 0x18043D444 (sub_18043D444.c)
 */

__int64 __fastcall sub_1800F45CC(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 31);
  if ( !v2 && lpMem )
  {
    sub_18043D444();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
