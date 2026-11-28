/*
 * XREFs of sub_18040B1F0 @ 0x18040B1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_18040B1F0(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_180598658;
  *((_QWORD *)lpMem + 25) = off_180592B88;
  *((_QWORD *)lpMem + 26) = off_180592B60;
  *((_QWORD *)lpMem + 28) = off_180598628;
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
