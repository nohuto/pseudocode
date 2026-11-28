/*
 * XREFs of sub_180366F30 @ 0x180366F30
 * Callers:
 *     sub_180133AF0 @ 0x180133AF0 (sub_180133AF0.c)
 *     sub_180133B00 @ 0x180133B00 (sub_180133B00.c)
 * Callees:
 *     sub_180076C7C @ 0x180076C7C (sub_180076C7C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180366F30(LPVOID lpMem, char a2)
{
  sub_180076C7C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
