/*
 * XREFs of sub_18006B080 @ 0x18006B080
 * Callers:
 *     sub_1800C4960 @ 0x1800C4960 (sub_1800C4960.c)
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 * Callees:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180067680 @ 0x180067680 (sub_180067680.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_18006AE98 @ 0x18006AE98 (sub_18006AE98.c)
 *     sub_18006B3D8 @ 0x18006B3D8 (sub_18006B3D8.c)
 *     sub_18006B4A0 @ 0x18006B4A0 (sub_18006B4A0.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 *     sub_1804300EC @ 0x1804300EC (sub_1804300EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006B080(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rbx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a1 - 88;
  sub_180069370((__int64)v7, (a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64), 1);
  if ( (unsigned int)sub_180067680(v5) )
  {
    sub_1804300EC(v5);
    sub_18006B3D8(v5);
    sub_18042F480(v5, a2);
  }
  else
  {
    sub_18006B4A0(v5);
    sub_18006B3D8(v5);
    ungetwc_text_mode_nolock(v5, a2, a3 != 0 ? 1 : 3);
  }
  sub_18006AE98(v5);
  sub_180069338((__int64)v7);
  return 0LL;
}
