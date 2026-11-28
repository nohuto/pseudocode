/*
 * XREFs of ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E3024
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802E7AE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseRescaleEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d((__int64)this, &OperationManager_EnthusiastMode_TileRateChartRescale_Info, *(unsigned int *)this);
}
