/*
 * XREFs of sub_1803409B8 @ 0x1803409B8
 * Callers:
 *     sub_180345920 @ 0x180345920 (sub_180345920.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 */

__int64 __fastcall sub_1803409B8(__int64 a1, char *a2, char a3)
{
  sub_1800D9A28(a1, a2, 145439);
  *(_BYTE *)(a1 + 80) = a3;
  *(_QWORD *)a1 = off_1805BD598;
  *(_QWORD *)(a1 + 8) = off_1805B7078;
  *(_QWORD *)(a1 + 16) = off_1805BD3A8;
  *(_QWORD *)(a1 + 24) = off_1805B70C8;
  *(_QWORD *)(a1 + 32) = off_1805BD378;
  return a1;
}
