/*
 * XREFs of sub_180328DA0 @ 0x180328DA0
 * Callers:
 *     sub_180329890 @ 0x180329890 (sub_180329890.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180328BC8 @ 0x180328BC8 (sub_180328BC8.c)
 */

LPVOID __fastcall sub_180328DA0(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805A8FA8;
  *((_QWORD *)lpMem + 1) = &off_1805A8FD8;
  sub_180328BC8((DirectUI::Element **)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
