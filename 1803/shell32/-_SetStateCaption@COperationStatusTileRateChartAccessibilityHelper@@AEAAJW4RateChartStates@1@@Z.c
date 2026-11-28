/*
 * XREFs of ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180283B74
 * Callers:
 *     ??0COperationStatusTileRateChartAccessibilityHelper@@QEAA@XZ @ 0x180271D10 (--0COperationStatusTileRateChartAccessibilityHelper@@QEAA@XZ.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18027CF94 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180283F74 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(__int64 a1, int a2)
{
  UINT v3; // ecx
  int v4; // edx

  v3 = 0;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        v3 = 33177;
    }
    else
    {
      v3 = 33176;
    }
  }
  else
  {
    v3 = 33175;
  }
  return _FormatMessageFromId(v3, (LPWSTR)(a1 + 56), 0x104u, *(unsigned int *)(a1 + 40));
}
