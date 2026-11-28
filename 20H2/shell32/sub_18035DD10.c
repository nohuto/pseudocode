/*
 * XREFs of sub_18035DD10 @ 0x18035DD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18035DC28 @ 0x18035DC28 (sub_18035DC28.c)
 */

LPVOID __fastcall sub_18035DD10(LPVOID lpMem, char a2)
{
  sub_18035DC28((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
