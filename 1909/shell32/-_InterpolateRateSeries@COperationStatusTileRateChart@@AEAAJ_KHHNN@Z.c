/*
 * XREFs of ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z @ 0x1802DFB1C
 * Callers:
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x1802E5DD0 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x1802E5D34 (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_InterpolateRateSeries(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        int a3,
        int a4,
        double a5,
        double a6)
{
  int v7; // ebx
  __int64 result; // rax
  double v11; // xmm6_8
  int v12; // edi

  v7 = a3;
  result = 0LL;
  v11 = (a6 - a5) / (double)(a4 - a3 + 1);
  if ( a3 <= a4 )
  {
    v12 = 1 - a3;
    do
    {
      if ( (int)result < 0 )
        break;
      result = COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
                 this,
                 a2,
                 (double)(v12 + v7) * v11 + a5,
                 v7,
                 v7);
      ++v7;
    }
    while ( v7 <= a4 );
  }
  return result;
}
