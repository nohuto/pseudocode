/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x1803036F0
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180303650 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18030E018 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  __int64 result; // rax

  if ( *((_BYTE *)this + 25) )
    return 2147549183LL;
  result = COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(this, 2LL);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 25) = 1;
  return result;
}
