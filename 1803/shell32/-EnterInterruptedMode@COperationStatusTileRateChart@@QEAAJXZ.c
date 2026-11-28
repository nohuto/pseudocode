/*
 * XREFs of ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802737E4
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802762A0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18027CCAC (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18028468C (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::EnterInterruptedMode(COperationStatusTileRateChart *this)
{
  unsigned int v2; // ebx

  v2 = *((_BYTE *)this + 122) != 0 ? 0x8000FFFF : 0;
  if ( !*((_BYTE *)this + 122) )
  {
    *((_BYTE *)this + 122) = 1;
    COperationStatusTileRateChart::_TryStopRefreshing(this);
    if ( !*((_BYTE *)this + 904)
      && (int)COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore((char *)this + 880, 1LL) >= 0 )
    {
      *((_BYTE *)this + 904) = 1;
    }
  }
  return v2;
}
