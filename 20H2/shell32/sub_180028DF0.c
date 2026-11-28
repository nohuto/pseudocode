/*
 * XREFs of sub_180028DF0 @ 0x180028DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall sub_180028DF0(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_18059FE00;
  CoTaskMemFree(*((LPVOID *)lpMem + 9));
  *((_QWORD *)lpMem + 9) = 0LL;
  sub_1800E2310(lpMem + 136);
  sub_18001DEC0((__int64 *)lpMem + 12);
  sub_18001DEC0((__int64 *)lpMem + 10);
  *(_QWORD *)lpMem = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
