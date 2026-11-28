/*
 * XREFs of sub_180076C7C @ 0x180076C7C
 * Callers:
 *     sub_180076C30 @ 0x180076C30 (sub_180076C30.c)
 *     sub_180366F30 @ 0x180366F30 (sub_180366F30.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180076C7C(__int64 a1)
{
  *(_QWORD *)a1 = off_18058FFA0;
  *(_QWORD *)(a1 + 16) = off_18058FFC8;
  *(_QWORD *)(a1 + 24) = off_18058FFF8;
  *(_QWORD *)(a1 + 32) = off_180590098;
  *(_QWORD *)(a1 + 40) = off_1805900B8;
  *(_QWORD *)(a1 + 48) = off_1805900D8;
  *(_QWORD *)(a1 + 56) = off_180590110;
  *(_QWORD *)(a1 + 64) = off_180590138;
  *(_QWORD *)(a1 + 72) = off_180590158;
  *(_QWORD *)(a1 + 80) = off_180590178;
  *(_QWORD *)(a1 + 88) = off_180590198;
  *(_QWORD *)(a1 + 112) = off_1805901A0;
  CoTaskMemFree(*(LPVOID *)(a1 + 136));
  *(_QWORD *)(a1 + 112) = &off_1805908E0;
  sub_180071A98((__int64 *)(a1 + 120));
  *(_QWORD *)(a1 + 88) = &off_1805901D0;
  sub_1800DE7B0(a1 + 104);
  return sub_1800DEDD0(a1);
}
