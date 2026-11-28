/*
 * XREFs of sub_180415C40 @ 0x180415C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_180415C40(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_18059CA88;
  *((_QWORD *)lpMem + 25) = off_180594BC0;
  *((_QWORD *)lpMem + 26) = off_180594B98;
  *((_QWORD *)lpMem + 28) = off_18059CA50;
  *((_QWORD *)lpMem + 29) = off_18059CA18;
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
