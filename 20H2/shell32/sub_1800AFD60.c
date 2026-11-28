/*
 * XREFs of sub_1800AFD60 @ 0x1800AFD60
 * Callers:
 *     sub_1800AFC70 @ 0x1800AFC70 (sub_1800AFC70.c)
 *     sub_180133280 @ 0x180133280 (sub_180133280.c)
 *     sub_180133290 @ 0x180133290 (sub_180133290.c)
 * Callees:
 *     sub_1800AFBCC @ 0x1800AFBCC (sub_1800AFBCC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800AFD60(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    sub_1800AFBCC((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
