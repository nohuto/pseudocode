/*
 * XREFs of sub_1804229F0 @ 0x1804229F0
 * Callers:
 *     sub_1804227D0 @ 0x1804227D0 (sub_1804227D0.c)
 * Callees:
 *     sub_180422910 @ 0x180422910 (sub_180422910.c)
 */

DirectUI::Element *__fastcall sub_1804229F0(DirectUI::Element *a1)
{
  sub_180422910(a1);
  *((_QWORD *)a1 + 35) = 0LL;
  *(_QWORD *)a1 = &off_1805C6AD8;
  *((_QWORD *)a1 + 25) = off_1805C66D8;
  *((_QWORD *)a1 + 26) = off_1805C6AB0;
  *((_QWORD *)a1 + 28) = off_1805C6C68;
  *((_QWORD *)a1 + 29) = off_1805C6A58;
  *((_QWORD *)a1 + 30) = off_1805C6878;
  *((_QWORD *)a1 + 34) = &off_1805C6C60;
  return a1;
}
