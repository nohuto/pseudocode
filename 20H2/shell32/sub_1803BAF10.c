/*
 * XREFs of sub_1803BAF10 @ 0x1803BAF10
 * Callers:
 *     sub_1803BBE00 @ 0x1803BBE00 (sub_1803BBE00.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_1803BAF10(_DWORD *a1)
{
  a1[2] = 1;
  *(_QWORD *)a1 = off_1805C0720;
  _InterlockedDecrement(&dword_1806D7E18);
  sub_180111ECC(a1);
  return a1;
}
