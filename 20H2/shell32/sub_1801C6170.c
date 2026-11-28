/*
 * XREFs of sub_1801C6170 @ 0x1801C6170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801C782C @ 0x1801C782C (sub_1801C782C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801C6170(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805A6B20;
  sub_1801C782C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
