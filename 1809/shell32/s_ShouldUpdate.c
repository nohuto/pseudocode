/*
 * XREFs of s_ShouldUpdate @ 0x1802E21B0
 * Callers:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x1802DFE18 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802E1228 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1802E1778 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall s_ShouldUpdate(unsigned int a1, int a2, ULONGLONG a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbp
  bool v7; // si
  ULONGLONG TickCount64; // r10
  char result; // al

  v4 = a1;
  *a4 = a3;
  v7 = a2 == 1;
  TickCount64 = GetTickCount64();
  result = v7;
  if ( a2 != 1 && a3 < TickCount64 )
  {
    result = v7;
    if ( TickCount64 - a3 >= v4 )
      result = 1;
  }
  if ( result )
    *a4 = TickCount64;
  return result;
}
