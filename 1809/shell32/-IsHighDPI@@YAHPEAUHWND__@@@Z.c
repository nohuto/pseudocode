/*
 * XREFs of ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1804ECDCC
 * Callers:
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800C908C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x1802CBB20 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__.c)
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802D6004 (-_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH@Z @ 0x1802D6774 (-_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH.c)
 *     ?_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802D6978 (-_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A51A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

_BOOL8 __fastcall IsHighDPI(HWND a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  SHComputeDPI(a1, &v2, 0LL);
  return v2 != 96;
}
