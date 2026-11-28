/*
 * XREFs of sub_18042F480 @ 0x18042F480
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 * Callees:
 *     sub_1800655E4 @ 0x1800655E4 (sub_1800655E4.c)
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_18006AA68 @ 0x18006AA68 (sub_18006AA68.c)
 *     sub_1800CBE38 @ 0x1800CBE38 (sub_1800CBE38.c)
 *     sub_180430FA8 @ 0x180430FA8 (sub_180430FA8.c)
 */

__int64 __fastcall sub_18042F480(__int64 a1, unsigned int a2)
{
  int v4; // edi
  unsigned int v5; // r14d
  unsigned int v6; // esi
  int v7; // eax

  sub_18006AA68(a1, 0);
  sub_1800CBE38(a1);
  sub_1800655E4(a1);
  v4 = 0;
  v5 = sub_18006568C(*(_QWORD *)(a1 + 904));
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    v7 = sub_180430FA8(a1, a2, v6++);
    v4 = v7;
  }
  while ( v7 >= 0 );
  if ( v4 < 0 )
    sub_1800CBE38(a1);
  ungetwc_text_mode_nolock(a1, a2, 3);
  sub_18006AA68(a1, 1);
  return (unsigned int)v4;
}
