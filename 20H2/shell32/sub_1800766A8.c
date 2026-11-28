/*
 * XREFs of sub_1800766A8 @ 0x1800766A8
 * Callers:
 *     sub_180076760 @ 0x180076760 (sub_180076760.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800766A8(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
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
  result = a1;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  return result;
}
