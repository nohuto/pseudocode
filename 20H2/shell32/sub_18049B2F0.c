/*
 * XREFs of sub_18049B2F0 @ 0x18049B2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18049B2F0(_QWORD *lpMem, char a2)
{
  HICON v4; // rcx

  *lpMem = off_1805CBE18;
  lpMem[1] = off_1805B6788;
  v4 = (HICON)lpMem[141];
  if ( v4 )
    DestroyIcon(v4);
  *lpMem = off_1805A4880;
  lpMem[1] = off_1805A4858;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
