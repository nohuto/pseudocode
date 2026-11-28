/*
 * XREFs of sub_18035F880 @ 0x18035F880
 * Callers:
 *     sub_180133A80 @ 0x180133A80 (sub_180133A80.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18035F6E8 @ 0x18035F6E8 (sub_18035F6E8.c)
 */

LPVOID __fastcall sub_18035F880(LPVOID lpMem, char a2)
{
  sub_18035F6E8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
