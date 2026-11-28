/*
 * XREFs of ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1802D44D0
 * Callers:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x1802DD668 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x1802E0330 (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z.c)
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x1802D7F38 (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ.c)
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x18044B5A4 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18044B654 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
        CFilterSmoother **this,
        DOUBLE a2,
        struct tagVARIANT *a3)
{
  double v5; // xmm7_8
  double Next; // xmm0_8
  double v7; // xmm0_8

  a3->vt = 5;
  a3->dblVal = a2;
  v5 = (1.0 - COperationStatusTileRateChart::_GetRateRescalingFactor((COperationStatusTileRateChart *)this))
     * *((double *)this + 263);
  Next = CFilterSmoother::GetNext(this[264], a2);
  if ( Next <= 0.0 )
    Next = 0.0;
  if ( v5 <= Next )
    Next = v5;
  v7 = CPhysicsSmoother::GetNext(this[265], Next);
  if ( v7 <= 0.0 )
    v7 = 0.0;
  if ( v5 <= v7 )
    v7 = v5;
  a3->dblVal = v7;
}
