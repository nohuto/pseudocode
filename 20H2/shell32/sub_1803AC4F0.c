/*
 * XREFs of sub_1803AC4F0 @ 0x1803AC4F0
 * Callers:
 *     sub_1803AC628 @ 0x1803AC628 (sub_1803AC628.c)
 *     sub_1803AC960 @ 0x1803AC960 (sub_1803AC960.c)
 * Callees:
 *     sub_180077524 @ 0x180077524 (sub_180077524.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_1803AC4F0(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = off_1805BFF90;
  _InterlockedDecrement(&dword_1806D7E18);
  sub_180077524((__int64)(lpMem + 4));
  sub_180111ECC(lpMem);
  return lpMem;
}
