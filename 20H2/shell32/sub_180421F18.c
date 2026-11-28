/*
 * XREFs of sub_180421F18 @ 0x180421F18
 * Callers:
 *     sub_180421E74 @ 0x180421E74 (sub_180421E74.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_180421F18(DirectUI::Element *a1)
{
  DirectUI::Element *result; // rax

  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_1805C64D8;
  *((_QWORD *)a1 + 25) = off_1805BC258;
  *((_QWORD *)a1 + 26) = off_1805BC270;
  *((_QWORD *)a1 + 28) = off_1805C6640;
  result = a1;
  *((_QWORD *)a1 + 29) = 0LL;
  return result;
}
