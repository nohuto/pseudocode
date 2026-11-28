/*
 * XREFs of ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1802D196C
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1802D1558 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x1802E7F3C (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E5D14 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

COperationStatusTileRateChart *__fastcall COperationStatusTileRateChart::`scalar deleting destructor'(
        COperationStatusTileRateChart *this)
{
  COperationStatusTileRateChart::_Uninitialize(this);
  operator delete(this);
  return this;
}
