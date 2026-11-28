/*
 * XREFs of sub_18030184C @ 0x18030184C
 * Callers:
 *     sub_1803198B0 @ 0x1803198B0 (sub_1803198B0.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18030184C(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rsi

  *(_QWORD *)(a1 + 8) = 0LL;
  v10 = a1 + 56;
  *(_QWORD *)a1 = off_1805BACB0;
  *(_QWORD *)(a1 + 16) = off_1805BACE0;
  *(_QWORD *)(a1 + 24) = off_1805BACF8;
  *(_QWORD *)(a1 + 32) = off_1805BAE58;
  *(_QWORD *)(a1 + 40) = off_1805BAE78;
  *(_QWORD *)(a1 + 48) = off_1805BABE0;
  *(_QWORD *)(a1 + 56) = off_1805BAC10;
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 80) = a7;
  sub_180011690((_QWORD *)(a1 + 88), a5);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = a3;
  *(_DWORD *)(a1 + 168) = a4;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 304) = v10;
  *(_WORD *)(a1 + 312) = 0;
  *(_BYTE *)(a1 + 314) = 0;
  *(_BYTE *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 232) = GetTickCount64();
  *(_BYTE *)(a1 + 248) = 1;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 14;
  *(_QWORD *)(a1 + 352) = v10;
  *(_QWORD *)(a1 + 204) = 14LL;
  *(_QWORD *)(a1 + 360) = a6;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 392) = &off_1805A8CA8;
  *(_DWORD *)(a1 + 408) = 8;
  *(_QWORD *)(a1 + 416) = 0LL;
  sub_180011690((_QWORD *)(a1 + 424), a5);
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_BYTE *)(a1 + 512) = 0;
  *(_DWORD *)(a1 + 516) = 0;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_WORD *)(a1 + 536) = 1;
  *(_BYTE *)(a1 + 538) = 0;
  *(_DWORD *)(a1 + 540) = 0;
  *(_WORD *)(a1 + 544) = 0;
  return a1;
}
