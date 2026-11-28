/*
 * XREFs of sub_1803DB3B0 @ 0x1803DB3B0
 * Callers:
 *     sub_1803D96B4 @ 0x1803D96B4 (sub_1803D96B4.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1803DB524 @ 0x1803DB524 (sub_1803DB524.c)
 */

_QWORD *__fastcall sub_1803DB3B0(_QWORD *a1, _QWORD *a2)
{
  sub_1803DB524(a1);
  *a1 = &off_1805C2290;
  a1[2] = *a2;
  sub_180021C14(a1 + 2);
  a1[3] = a2[1];
  sub_180021C14(a1 + 3);
  return a1;
}
