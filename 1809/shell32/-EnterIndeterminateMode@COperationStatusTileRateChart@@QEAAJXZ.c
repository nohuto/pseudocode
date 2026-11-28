/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802CCD74
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802DE588 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x1802CCE18 (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x1802D7FF8 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_HideSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802D87C4 (-_HideSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802DCF3C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF744 (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DF8B4 (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DFA64 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::EnterIndeterminateMode(COperationStatusTileRateChart *this)
{
  unsigned int v2; // edi

  v2 = *((_BYTE *)this + 2021) != 0 ? 0x8000FFFF : 0;
  if ( !*((_BYTE *)this + 2021) )
  {
    *((_QWORD *)this + 255) = 0LL;
    *((_QWORD *)this + 254) = 0xBFF0000000000000uLL;
    *((_DWORD *)this + 512) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    COperationStatusTileRateChart::_HideSeries(this);
    *((_WORD *)this + 1010) = 257;
    if ( COperationStatusTileRateChart::_TakeChartSnapshot(this) )
      COperationStatusTileRateChart::_RefreshCore(this, 2LL);
    if ( COperationStatusTileRateChart::_TryStopRefreshing(this) )
      COperationStatusTileRateChart::_StartIndeterminateRefresh(this);
    COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode((COperationStatusTileRateChart *)((char *)this + 880));
  }
  return v2;
}
