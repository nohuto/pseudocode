/*
 * XREFs of sub_18031B7AC @ 0x18031B7AC
 * Callers:
 *     sub_18031B870 @ 0x18031B870 (sub_18031B870.c)
 *     sub_18031BDC0 @ 0x18031BDC0 (sub_18031BDC0.c)
 * Callees:
 *     sub_180077524 @ 0x180077524 (sub_180077524.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_18031B7AC(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = off_1805BB640;
  _InterlockedDecrement(&dword_1806D7E18);
  sub_180077524((__int64)(lpMem + 4));
  sub_180111ECC(lpMem);
  return lpMem;
}
