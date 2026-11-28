/*
 * XREFs of ?ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180303854
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180306970 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18030E330 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::ExitInterruptedMode(COperationStatusTileRateChart *this)
{
  unsigned int v1; // ebx
  char *v2; // rdi

  v1 = 0;
  if ( *((_BYTE *)this + 122) )
  {
    v2 = (char *)this + 880;
    *((_BYTE *)this + 122) = 0;
    if ( *((_BYTE *)this + 904)
      && (int)COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore((char *)this + 880, 1LL) >= 0 )
    {
      v2[24] = 0;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v1;
}
