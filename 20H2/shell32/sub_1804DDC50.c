/*
 * XREFs of sub_1804DDC50 @ 0x1804DDC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FE70 @ 0x18003FE70 (sub_18003FE70.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804DDC18 @ 0x1804DDC18 (sub_1804DDC18.c)
 */

_QWORD *__fastcall sub_1804DDC50(_QWORD *lpMem, char a2)
{
  LPVOID *v4; // rcx

  *lpMem = off_1805CDD10;
  lpMem[1] = off_1805B5F68;
  lpMem[2] = off_1805B5EA0;
  lpMem[3] = off_1805B5EC0;
  lpMem[4] = off_1805B5E80;
  v4 = (LPVOID *)lpMem[9];
  if ( v4 )
    sub_1804DDC18(v4);
  sub_18003FE70((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
