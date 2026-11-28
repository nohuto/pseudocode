/*
 * XREFs of sub_1802988C4 @ 0x1802988C4
 * Callers:
 *     sub_18029A360 @ 0x18029A360 (sub_18029A360.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1802988C4(char *lpMem)
{
  *(_QWORD *)lpMem = &off_1805B69A8;
  *((_QWORD *)lpMem + 1) = off_1805B6990;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  sub_180071A98((__int64 *)lpMem + 8);
  sub_180111ECC(lpMem);
  return lpMem;
}
