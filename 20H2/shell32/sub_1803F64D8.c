/*
 * XREFs of sub_1803F64D8 @ 0x1803F64D8
 * Callers:
 *     sub_1803F63AC @ 0x1803F63AC (sub_1803F63AC.c)
 * Callees:
 *     sub_1803F645C @ 0x1803F645C (sub_1803F645C.c)
 */

_QWORD *__fastcall sub_1803F64D8(_QWORD *a1)
{
  sub_1803F645C((__int64)a1);
  *a1 = &off_1805C47D0;
  a1[18] = 0LL;
  a1[1] = off_1805C4778;
  a1[2] = off_1805C4728;
  a1[3] = off_1805C4700;
  a1[4] = off_1805C4660;
  return a1;
}
