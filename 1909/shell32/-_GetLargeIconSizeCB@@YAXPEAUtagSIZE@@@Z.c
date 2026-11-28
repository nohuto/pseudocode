/*
 * XREFs of ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800461D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z @ 0x1800462C4 (-GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z.c)
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x180240008 (-_GetMetricsRegInt@@YAHPEBGH@Z.c)
 */

void __fastcall _GetLargeIconSizeCB(struct tagSIZE *a1)
{
  LONG cx; // ebx

  GetIconSize(1LL, a1);
  cx = a1->cx;
  if ( !IsProcessDPIAware() )
    cx = _GetMetricsRegInt(L"Shell Icon Size", cx);
  a1->cy = cx;
  a1->cx = cx;
}
