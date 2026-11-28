/*
 * XREFs of sub_1800A4810 @ 0x1800A4810
 * Callers:
 *     sub_1800A468C @ 0x1800A468C (sub_1800A468C.c)
 * Callees:
 *     sub_180083FA4 @ 0x180083FA4 (sub_180083FA4.c)
 */

__int64 __fastcall sub_1800A4810(__int64 a1)
{
  __int64 v2; // rbx

  *(_QWORD *)a1 = 0LL;
  v2 = a1 + 24;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = off_180599D10;
  *(_QWORD *)(a1 + 40) = off_180599CF8;
  *(_WORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 56) = off_180599CE0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_WORD *)(a1 + 144) = 0;
  *(_BYTE *)(a1 + 146) = 1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 128) = a1 + 24;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_BYTE *)(a1 + 244) = 0;
  *(_QWORD *)(a1 + 248) = 0LL;
  sub_180083FA4((_QWORD *)(a1 + 256));
  *(_QWORD *)(a1 + 16) = v2;
  return a1;
}
