/*
 * XREFs of sub_1804A9A28 @ 0x1804A9A28
 * Callers:
 *     sub_1804A9BE0 @ 0x1804A9BE0 (sub_1804A9BE0.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (**__fastcall sub_1804A9A28(__int64 a1))(void)
{
  *(_QWORD *)a1 = off_1805CCB78;
  *(_QWORD *)(a1 + 16) = off_1805CCC40;
  *(_QWORD *)(a1 + 24) = off_1805CCBA0;
  *(_QWORD *)(a1 + 32) = off_1805CCA88;
  *(_QWORD *)(a1 + 40) = off_1805CCA68;
  *(_QWORD *)(a1 + 48) = off_1805CCAB8;
  *(_QWORD *)(a1 + 56) = off_1805CCAB0;
  *(_QWORD *)(a1 + 80) = off_1805CCAD8;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  *(_QWORD *)(a1 + 56) = &off_1805901D0;
  sub_1800DE7B0((__int64 *)(a1 + 72));
  return sub_18026EE68((_QWORD *)a1);
}
