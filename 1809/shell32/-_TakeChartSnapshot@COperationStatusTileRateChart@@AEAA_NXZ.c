/*
 * XREFs of ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802DF8B4
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802CCD74 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802DFD8C (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x1802DF920 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 */

bool __fastcall COperationStatusTileRateChart::_TakeChartSnapshot(HWND *this)
{
  bool v2; // bl
  HDC WindowDC; // rax
  HDC v4; // rsi

  v2 = 0;
  WindowDC = GetWindowDC(this[182]);
  v4 = WindowDC;
  if ( WindowDC )
  {
    v2 = COperationStatusTileRateChart::_TakeChartSnapshotCore((COperationStatusTileRateChart *)this, WindowDC);
    ReleaseDC(this[182], v4);
  }
  return v2;
}
