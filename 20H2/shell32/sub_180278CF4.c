/*
 * XREFs of sub_180278CF4 @ 0x180278CF4
 * Callers:
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 * Callees:
 *     sub_18001888C @ 0x18001888C (sub_18001888C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180278CF4(LPVOID lpMem)
{
  sub_18001888C((__int64)lpMem + 8);
  sub_180111ECC(lpMem);
  return lpMem;
}
