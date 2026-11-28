/*
 * XREFs of sub_1800C3C5C @ 0x1800C3C5C
 * Callers:
 *     sub_1800C3B78 @ 0x1800C3B78 (sub_1800C3B78.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_1800C3C5C(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_18059CA88;
  *((_QWORD *)a1 + 25) = off_180594BC0;
  *((_QWORD *)a1 + 26) = off_180594B98;
  *((_QWORD *)a1 + 28) = off_18059CA50;
  *((_QWORD *)a1 + 29) = off_18059CA18;
  return a1;
}
