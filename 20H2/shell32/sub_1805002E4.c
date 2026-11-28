/*
 * XREFs of sub_1805002E4 @ 0x1805002E4
 * Callers:
 *     sub_1805003A0 @ 0x1805003A0 (sub_1805003A0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 */

void __fastcall sub_1805002E4(_QWORD *a1)
{
  *a1 = &off_1805CEA38;
  sub_18001DEC0(a1 + 6);
  sub_1805002A4((__int64)a1);
}
