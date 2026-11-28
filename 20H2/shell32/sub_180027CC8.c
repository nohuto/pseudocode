/*
 * XREFs of sub_180027CC8 @ 0x180027CC8
 * Callers:
 *     sub_180029908 @ 0x180029908 (sub_180029908.c)
 * Callees:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 *     sub_18011C478 @ 0x18011C478 (sub_18011C478.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180027CC8(__int64 a1)
{
  char v2; // al

  sub_180099A4C();
  v2 = sub_18011C478();
  *(_DWORD *)(a1 + 248) = -2147024875;
  *(_DWORD *)(a1 + 252) = 2;
  *(_DWORD *)(a1 + 256) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 248) = sub_180029384(&stru_1806D45F0);
  *(_QWORD *)a1 = &off_18059FBC8;
  *(_QWORD *)(a1 + 200) = off_18059FBB0;
  *(_QWORD *)(a1 + 208) = off_18059FB88;
  *(_QWORD *)(a1 + 224) = off_18059FB50;
  *(_QWORD *)(a1 + 232) = off_18059FB18;
  *(_QWORD *)(a1 + 240) = off_18059FAF8;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_DWORD *)(a1 + 272) = -1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = -1;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_WORD *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 336) = 0LL;
  return a1;
}
