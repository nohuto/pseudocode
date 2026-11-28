/*
 * XREFs of ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180284964
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x180275390 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802755D0 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180275E00 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802760F0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180276970 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180278FC0 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 * Callees:
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x18027B7BC (-_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x18027D818 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18028208C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180283298 (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180283344 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180283950 (-_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18028452C (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateColors(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  *((_DWORD *)this + 513) = a2;
  COperationStatusTileRateChart::_SetFrameColor(this, a2, a3);
  COperationStatusTileRateChart::_SetGridlineColor(this, a2, a3);
  COperationStatusTileRateChart::_SetSeriesColors(this, a2, a3);
  if ( *((_BYTE *)this + 2021) )
  {
    *((_DWORD *)this + 512) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    COperationStatusTileRateChart::_DeleteChartSnapshot(this);
    if ( COperationStatusTileRateChart::_TakeChartSnapshot((HWND *)this) )
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, 2);
  }
}
