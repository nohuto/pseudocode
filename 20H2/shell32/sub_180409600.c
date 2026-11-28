/*
 * XREFs of sub_180409600 @ 0x180409600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall sub_180409600(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805C5820;
  *((_QWORD *)lpMem + 8) = off_1805C5860;
  sub_18001DEC0((__int64 *)lpMem + 10);
  sub_18001DEC0((__int64 *)lpMem + 9);
  *(_QWORD *)lpMem = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
