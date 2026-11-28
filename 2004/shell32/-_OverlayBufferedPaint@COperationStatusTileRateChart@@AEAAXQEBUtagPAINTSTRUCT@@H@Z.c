/*
 * XREFs of ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x180312C08
 * Callers:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z @ 0x180312CB0 (-_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x180312DFC (-_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_OverlayBufferedPaint(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  HPAINTBUFFER v5; // rbx
  struct tagPAINTSTRUCT v6; // [rsp+30h] [rbp-78h] BYREF
  HDC phdc; // [rsp+80h] [rbp-28h] BYREF

  v5 = BeginBufferedPaint(a2->hdc, &a2->rcPaint, BPBF_COMPATIBLEBITMAP, 0LL, &phdc);
  if ( v5 )
  {
    v6.hdc = phdc;
    COperationStatusTileRateChart::_PaintOverlay(this, &v6, a3);
    EndBufferedPaint(v5, 1);
  }
}
