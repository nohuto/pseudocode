/*
 * XREFs of sub_180423F20 @ 0x180423F20
 * Callers:
 *     sub_180423E80 @ 0x180423E80 (sub_180423E80.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_180423F20(DirectUI::Element *a1)
{
  DirectUI::Element *result; // rax

  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_1805C6EA0;
  *((_QWORD *)a1 + 25) = off_1805C6E88;
  *((_QWORD *)a1 + 26) = off_1805C6E60;
  *((_QWORD *)a1 + 28) = off_1805C6E28;
  *((_QWORD *)a1 + 29) = off_1805C7008;
  result = a1;
  *((_QWORD *)a1 + 31) = 0LL;
  *((_QWORD *)a1 + 32) = 0LL;
  return result;
}
