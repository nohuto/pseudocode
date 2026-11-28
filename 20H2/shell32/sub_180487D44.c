/*
 * XREFs of sub_180487D44 @ 0x180487D44
 * Callers:
 *     sub_180487F80 @ 0x180487F80 (sub_180487F80.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 (**__fastcall sub_180487D44(__int64 a1))(void)
{
  *(_QWORD *)a1 = off_1805CB388;
  *(_QWORD *)(a1 + 16) = off_1805CB348;
  *(_QWORD *)(a1 + 24) = off_1805CB3D8;
  *(_QWORD *)(a1 + 32) = off_1805CB3B0;
  *(_QWORD *)(a1 + 40) = off_1805CB4E8;
  *(_QWORD *)(a1 + 48) = off_1805CB4C8;
  *(_QWORD *)(a1 + 56) = off_1805CB528;
  *(_QWORD *)(a1 + 64) = off_1805CB508;
  *(_QWORD *)(a1 + 72) = off_1805CB570;
  *(_QWORD *)(a1 + 80) = off_1805CB550;
  *(_QWORD *)(a1 + 88) = off_1805CB5B0;
  *(_QWORD *)(a1 + 96) = off_1805CB590;
  *(_QWORD *)(a1 + 104) = off_1805CB328;
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  sub_180071A98((__int64 *)(a1 + 128));
  sub_1800444F8((__int64 *)(a1 + 136));
  return sub_18026EE68((_QWORD *)a1);
}
