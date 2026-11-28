/*
 * XREFs of ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800AB220
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z @ 0x1800AB2C4 (-GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z.c)
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x18026770C (-_GetMetricsRegInt@@YAHPEBGH@Z.c)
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
