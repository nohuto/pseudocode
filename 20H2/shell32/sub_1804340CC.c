/*
 * XREFs of sub_1804340CC @ 0x1804340CC
 * Callers:
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 *     sub_180437A50 @ 0x180437A50 (sub_180437A50.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180433FFC @ 0x180433FFC (sub_180433FFC.c)
 */

LPVOID __fastcall sub_1804340CC(LPVOID lpMem)
{
  sub_180433FFC((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
