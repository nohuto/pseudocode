/*
 * XREFs of ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800A06E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z @ 0x1800A0784 (-GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z.c)
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x180240A48 (-_GetMetricsRegInt@@YAHPEBGH@Z.c)
 */

void __fastcall _GetSmallIconSizeCB(struct tagSIZE *a1)
{
  LONG cx; // ebx

  GetIconSize(0LL, a1);
  cx = a1->cx;
  if ( !IsProcessDPIAware() )
    cx = _GetMetricsRegInt(L"Shell Small Icon Size", cx);
  a1->cy = cx;
  a1->cx = cx;
}
