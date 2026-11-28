/*
 * XREFs of sub_1800D39A4 @ 0x1800D39A4
 * Callers:
 *     sub_1800D38B0 @ 0x1800D38B0 (sub_1800D38B0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1800D39A4(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = &off_1805B16D8;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = &off_1805908E0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 72) = &unk_180602200;
  *(_QWORD *)(a1 + 80) = &unk_1805FE480;
  *(_DWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)a1 = off_1805A1CE8;
  *(_QWORD *)(a1 + 8) = off_1805A1CC8;
  *(_QWORD *)(a1 + 16) = off_1805A1CA8;
  *(_QWORD *)(a1 + 24) = off_1805A1C80;
  *(_QWORD *)(a1 + 40) = off_1805A1C50;
  *(_QWORD *)(a1 + 56) = off_1805A1C20;
  *(_QWORD *)(a1 + 64) = off_1805A1C10;
  *(_DWORD *)(a1 + 104) = 1;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = off_1805A1BD0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_OWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 168) = a1;
  *(IID *)(a1 + 176) = riidEvent;
  return a1;
}
