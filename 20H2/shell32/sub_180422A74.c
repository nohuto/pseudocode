/*
 * XREFs of sub_180422A74 @ 0x180422A74
 * Callers:
 *     sub_180422870 @ 0x180422870 (sub_180422870.c)
 * Callees:
 *     sub_180422910 @ 0x180422910 (sub_180422910.c)
 */

DirectUI::Element *__fastcall sub_180422A74(DirectUI::Element *a1)
{
  sub_180422910(a1);
  *(_QWORD *)a1 = &off_1805C66F0;
  *((_QWORD *)a1 + 25) = off_1805C66D8;
  *((_QWORD *)a1 + 26) = off_1805C66B0;
  *((_QWORD *)a1 + 28) = off_1805C6678;
  *((_QWORD *)a1 + 29) = off_1805C68B0;
  *((_QWORD *)a1 + 30) = off_1805C6878;
  return a1;
}
