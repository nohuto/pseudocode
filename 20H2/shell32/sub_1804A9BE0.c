/*
 * XREFs of sub_1804A9BE0 @ 0x1804A9BE0
 * Callers:
 *     sub_180138400 @ 0x180138400 (sub_180138400.c)
 *     sub_1804AB4D0 @ 0x1804AB4D0 (sub_1804AB4D0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804A9A28 @ 0x1804A9A28 (sub_1804A9A28.c)
 */

LPVOID __fastcall sub_1804A9BE0(LPVOID lpMem, char a2)
{
  sub_1804A9A28((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
