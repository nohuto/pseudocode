/*
 * XREFs of sub_1800D30F0 @ 0x1800D30F0
 * Callers:
 *     sub_1800D3010 @ 0x1800D3010 (sub_1800D3010.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_1800D30F0(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_18059EAB8;
  *((_QWORD *)a1 + 25) = off_18059EAA0;
  *((_QWORD *)a1 + 26) = off_18059EA78;
  *((_QWORD *)a1 + 28) = off_18059EA40;
  *((_QWORD *)a1 + 29) = off_18059EA10;
  *((_QWORD *)a1 + 30) = off_18059E9E0;
  return a1;
}
