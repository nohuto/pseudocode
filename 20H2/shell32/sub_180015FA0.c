/*
 * XREFs of sub_180015FA0 @ 0x180015FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180015FA0(_QWORD *lpMem, char a2)
{
  *lpMem = &off_180595AC8;
  lpMem[2] = off_180595AA8;
  sub_1800444F8(lpMem + 4);
  *lpMem = &off_180595A80;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
