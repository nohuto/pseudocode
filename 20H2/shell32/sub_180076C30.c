/*
 * XREFs of sub_180076C30 @ 0x180076C30
 * Callers:
 *     sub_180076760 @ 0x180076760 (sub_180076760.c)
 *     sub_180133C30 @ 0x180133C30 (sub_180133C30.c)
 *     sub_180133C40 @ 0x180133C40 (sub_180133C40.c)
 *     sub_180133C50 @ 0x180133C50 (sub_180133C50.c)
 *     sub_180133C60 @ 0x180133C60 (sub_180133C60.c)
 *     sub_180133C70 @ 0x180133C70 (sub_180133C70.c)
 *     sub_180133C80 @ 0x180133C80 (sub_180133C80.c)
 *     sub_180133C90 @ 0x180133C90 (sub_180133C90.c)
 *     sub_180133CA0 @ 0x180133CA0 (sub_180133CA0.c)
 *     sub_180133CB0 @ 0x180133CB0 (sub_180133CB0.c)
 *     sub_180133CC0 @ 0x180133CC0 (sub_180133CC0.c)
 *     sub_180366D28 @ 0x180366D28 (sub_180366D28.c)
 * Callees:
 *     sub_180076C7C @ 0x180076C7C (sub_180076C7C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180076C30(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 32);
  if ( !v2 && lpMem )
  {
    sub_180076C7C();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
