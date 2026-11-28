/*
 * XREFs of ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802DCD94
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802E1858 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseUpdateEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d((__int64)this, &OperationManager_EnthusiastMode_TileRateChartUpdate_Info, *(unsigned int *)this);
}
