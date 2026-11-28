/*
 * XREFs of sub_1800F3F60 @ 0x1800F3F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_1800F3F60(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_18059F2E0;
  *((_QWORD *)lpMem + 25) = off_18059F2C8;
  *((_QWORD *)lpMem + 26) = off_18059F2A0;
  *((_QWORD *)lpMem + 28) = off_18059F268;
  *((_QWORD *)lpMem + 29) = off_18059F238;
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
