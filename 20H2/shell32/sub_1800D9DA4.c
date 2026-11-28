/*
 * XREFs of sub_1800D9DA4 @ 0x1800D9DA4
 * Callers:
 *     sub_1800D9CC4 @ 0x1800D9CC4 (sub_1800D9CC4.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_1800D9DA4(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_1805A4E80;
  *((_QWORD *)a1 + 25) = off_1805A4E68;
  *((_QWORD *)a1 + 26) = off_1805A4E40;
  *((_QWORD *)a1 + 28) = off_1805A4E18;
  *((_QWORD *)a1 + 29) = off_1805A4DE0;
  *((_QWORD *)a1 + 30) = off_1805A4DC0;
  return a1;
}
