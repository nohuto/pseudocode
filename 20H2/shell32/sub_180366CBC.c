/*
 * XREFs of sub_180366CBC @ 0x180366CBC
 * Callers:
 *     sub_180367570 @ 0x180367570 (sub_180367570.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 */

__int64 __fastcall sub_180366CBC(__int64 a1, char *a2, int a3)
{
  sub_1800D9A28(a1, a2, 145439);
  *(_DWORD *)(a1 + 80) = a3;
  *(_QWORD *)a1 = off_1805BE890;
  *(_QWORD *)(a1 + 8) = off_1805B7078;
  *(_QWORD *)(a1 + 16) = off_1805BE840;
  *(_QWORD *)(a1 + 24) = off_1805B70C8;
  *(_QWORD *)(a1 + 32) = off_1805BD378;
  return a1;
}
