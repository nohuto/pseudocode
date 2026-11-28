/*
 * XREFs of sub_1803CFC00 @ 0x1803CFC00
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 *     sub_1803D1464 @ 0x1803D1464 (sub_1803D1464.c)
 */

__int64 __fastcall sub_1803CFC00(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  if ( a5 == 1 )
  {
    SHELL32_702(hInstance, 392, 0, a7);
    return 0LL;
  }
  else if ( a5 == 2 )
  {
    if ( a6 == 16 )
      sub_1803D1464(a1 - 16, a4);
    return 1LL;
  }
  else
  {
    return 2147500033LL;
  }
}
