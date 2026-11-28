/*
 * XREFs of sub_180387F90 @ 0x180387F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DEB2C @ 0x1800DEB2C (sub_1800DEB2C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180387D9C @ 0x180387D9C (sub_180387D9C.c)
 *     sub_180387DC0 @ 0x180387DC0 (sub_180387DC0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180387F90(_QWORD *lpMem, char a2)
{
  LPVOID *v4; // rcx

  *lpMem = off_1805BE950;
  lpMem[2] = off_1805BE918;
  sub_180387D9C(lpMem + 4);
  sub_180387DC0((volatile signed __int32 **)lpMem + 5);
  CoTaskMemFree((LPVOID)lpMem[7]);
  sub_180071A98(lpMem + 8);
  v4 = (LPVOID *)lpMem[10];
  if ( v4 )
  {
    sub_180069B90(v4);
    lpMem[10] = 0LL;
  }
  sub_1800DEB2C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
