/*
 * XREFs of ??_GCOperationStatusTileRateChart@@QAEPAXI@Z @ 0x69B1BE87
 * Callers:
 *     ??1COperationStatusTile@@EAE@XZ @ 0x69B1BB53 (--1COperationStatusTile@@EAE@XZ.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@@PAPAV1@@Z @ 0x69B2D093 (-s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B377 (-_Uninitialize@COperationStatusTileRateChart@@AAEXXZ.c)
 */

COperationStatusTileRateChart *__thiscall COperationStatusTileRateChart::`scalar deleting destructor'(
        COperationStatusTileRateChart *this,
        unsigned int a2)
{
  COperationStatusTileRateChart::_Uninitialize(this);
  operator delete(this);
  return this;
}
