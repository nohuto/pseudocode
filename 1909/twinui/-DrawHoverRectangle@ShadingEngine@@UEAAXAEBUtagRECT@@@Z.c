/*
 * XREFs of ?DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z @ 0x180239220
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidHoverRectangle@ShadingEngine@@CA_NAEBUtagRECT@@@Z @ 0x180239408 (-_IsValidHoverRectangle@ShadingEngine@@CA_NAEBUtagRECT@@@Z.c)
 *     ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x180239880 (-_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z.c)
 */

void __fastcall ShadingEngine::DrawHoverRectangle(ShadingEngine *this, RECT *lprc)
{
  float v4; // xmm3_4
  float v5; // xmm2_4
  FLOAT v6; // xmm1_4
  float right; // xmm0_4
  FLOAT v8; // xmm1_4
  D2D_RECT_F v9; // [rsp+20h] [rbp-18h] BYREF

  if ( ShadingEngine::_IsValidHoverRectangle(lprc) )
  {
    v4 = (float)*((int *)this + 22);
    v5 = (float)*((int *)this + 23);
    v6 = (float)lprc->top - v5;
    v9.left = (float)lprc->left - v4;
    right = (float)lprc->right;
    v9.top = v6;
    v8 = (float)lprc->bottom - v5;
    v9.right = right - v4;
    v9.bottom = v8;
    ShadingEngine::_SetHoverRectangle(this, &v9);
  }
}
