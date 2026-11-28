/*
 * XREFs of sub_180107230 @ 0x180107230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_180107230(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805A4E80;
  *((_QWORD *)lpMem + 25) = off_1805A4E68;
  *((_QWORD *)lpMem + 26) = off_1805A4E40;
  *((_QWORD *)lpMem + 28) = off_1805A4E18;
  *((_QWORD *)lpMem + 29) = off_1805A4DE0;
  *((_QWORD *)lpMem + 30) = off_1805A4DC0;
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
