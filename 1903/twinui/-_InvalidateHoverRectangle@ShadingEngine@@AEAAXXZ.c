/*
 * XREFs of ?_InvalidateHoverRectangle@ShadingEngine@@AEAAXXZ @ 0x18023A720
 * Callers:
 *     ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x18023ABF0 (-_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall ShadingEngine::_InvalidateHoverRectangle(ShadingEngine *this)
{
  __int64 i; // rdx
  tagRECT updateRectangle; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0LL; i < 4; ++i )
    *(&updateRectangle.left + i) = (int)*(&this->m_hoverRectangle.left + i);
  InvalidateRect(this->m_hoverWHnd.m_ptr, &updateRectangle, 0);
}
