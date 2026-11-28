/*
 * XREFs of sub_1801C34F0 @ 0x1801C34F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_1801C34F0(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805B21A0;
  *((_QWORD *)lpMem + 25) = off_1805B2188;
  *((_QWORD *)lpMem + 26) = off_1805B2160;
  *((_QWORD *)lpMem + 28) = off_1805B2130;
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
