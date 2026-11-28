/*
 * XREFs of sub_1801C35E0 @ 0x1801C35E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_1801C35E0(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_18059C748;
  *((_QWORD *)lpMem + 25) = off_180592B88;
  *((_QWORD *)lpMem + 26) = off_180592B60;
  *((_QWORD *)lpMem + 28) = off_18059C718;
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
