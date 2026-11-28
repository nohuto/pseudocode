/*
 * XREFs of ?DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z @ 0x18023A590
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidHoverRectangle@ShadingEngine@@CA_NAEBUtagRECT@@@Z @ 0x18023A778 (-_IsValidHoverRectangle@ShadingEngine@@CA_NAEBUtagRECT@@@Z.c)
 *     ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x18023ABF0 (-_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z.c)
 */

void __fastcall ShadingEngine::DrawHoverRectangle(ShadingEngine *this, const tagRECT *rectangle)
{
  float m_screenLeft; // xmm3_4
  float m_screenTop; // xmm2_4
  float v6; // xmm1_4
  float right; // xmm0_4
  float v8; // xmm1_4
  D2D_RECT_F hoverRectangle; // [rsp+20h] [rbp-18h] BYREF

  if ( ShadingEngine::_IsValidHoverRectangle(rectangle) )
  {
    m_screenLeft = (float)this->m_screenLeft;
    m_screenTop = (float)this->m_screenTop;
    v6 = (float)rectangle->top - m_screenTop;
    hoverRectangle.left = (float)rectangle->left - m_screenLeft;
    right = (float)rectangle->right;
    hoverRectangle.top = v6;
    v8 = (float)rectangle->bottom - m_screenTop;
    hoverRectangle.right = right - m_screenLeft;
    hoverRectangle.bottom = v8;
    ShadingEngine::_SetHoverRectangle(this, &hoverRectangle);
  }
}
