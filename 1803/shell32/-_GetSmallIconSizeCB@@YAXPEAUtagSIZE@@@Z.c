/*
 * XREFs of ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18008EDF0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18008E9F0 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z @ 0x18008EE60 (-GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z.c)
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x1801F1BC0 (-_GetMetricsRegInt@@YAHPEBGH@Z.c)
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
