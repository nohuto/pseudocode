/*
 * XREFs of sub_180440840 @ 0x180440840
 * Callers:
 *     sub_180444C50 @ 0x180444C50 (sub_180444C50.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180445298 @ 0x180445298 (sub_180445298.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180440840(_QWORD *lpMem)
{
  char *v2; // rcx

  *lpMem = off_1805C7BF0;
  sub_180445298(lpMem + 6);
  v2 = (char *)lpMem[2];
  lpMem[2] = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
