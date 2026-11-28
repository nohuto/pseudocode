/*
 * XREFs of sub_18045B1B8 @ 0x18045B1B8
 * Callers:
 *     sub_1804612C4 @ 0x1804612C4 (sub_1804612C4.c)
 * Callees:
 *     sub_18045B260 @ 0x18045B260 (sub_18045B260.c)
 */

__int64 __fastcall sub_18045B1B8(__int64 a1, unsigned int a2)
{
  sub_18045B260();
  *(_QWORD *)a1 = &off_1805C8808;
  *(_QWORD *)(a1 + 8) = off_1805C8890;
  *(_QWORD *)(a1 + 16) = off_1805C8740;
  *(_QWORD *)(a1 + 24) = off_1805C8760;
  *(_QWORD *)(a1 + 32) = off_1805C8700;
  *(_QWORD *)(a1 + 80) = off_1805C8720;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = a2;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
