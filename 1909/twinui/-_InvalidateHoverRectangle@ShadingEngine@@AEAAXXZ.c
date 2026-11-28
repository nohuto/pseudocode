/*
 * XREFs of ?_InvalidateHoverRectangle@ShadingEngine@@AEAAXXZ @ 0x1802393B0
 * Callers:
 *     ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x180239880 (-_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall ShadingEngine::_InvalidateHoverRectangle(ShadingEngine *this)
{
  __int64 i; // rdx
  RECT Rect; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0LL; i < 4; ++i )
    *(&Rect.left + i) = (int)*((float *)this + i + 14);
  InvalidateRect(*((HWND *)this + 3), &Rect, 0);
}
