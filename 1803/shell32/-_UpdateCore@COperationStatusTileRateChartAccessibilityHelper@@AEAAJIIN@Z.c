/*
 * XREFs of ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x1802849E8
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x180284B08 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x1802847DC (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1802859D8 (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     s_ShouldUpdate @ 0x180286BE8 (s_ShouldUpdate.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateCore(
        COperationStatusTileRateChartAccessibilityHelper *this,
        int a2,
        int a3,
        double a4)
{
  int updated; // edi
  unsigned int v6; // esi

  updated = 1;
  v6 = (int)((double)a2 * 100.0 / (double)a3);
  if ( v6 != *((_DWORD *)this + 10) || a4 != *((double *)this + 6) )
  {
    if ( (unsigned __int8)s_ShouldUpdate(*((unsigned int *)this + 2), 0LL, *((_QWORD *)this + 4), (char *)this + 32) )
    {
      updated = COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption((WCHAR *)this, v6, a4);
      if ( updated >= 0 )
        COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
          this,
          (const unsigned __int16 *)this + 28);
    }
    *((double *)this + 6) = a4;
    *((_DWORD *)this + 10) = v6;
  }
  return (unsigned int)updated;
}
