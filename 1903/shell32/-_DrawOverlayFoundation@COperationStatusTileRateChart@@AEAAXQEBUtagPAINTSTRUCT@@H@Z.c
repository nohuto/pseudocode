/*
 * XREFs of ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1802DC294
 * Callers:
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x1802DC240 (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 * Callees:
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802DC328 (-_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawThemeBorder@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802DC9A0 (-_DrawThemeBorder@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlayFoundation(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  int cy; // edi
  int Width; // ebx

  cy = DirectUI::Element::GetHeight(this[1]);
  Width = DirectUI::Element::GetWidth(this[1]);
  COperationStatusTileRateChart::_DrawOverlayFrame((COperationStatusTileRateChart *)this, a2, a3, Width, cy);
  COperationStatusTileRateChart::_DrawThemeBorder((COperationStatusTileRateChart *)this, a2, a3, Width, cy);
}
