/*
 * XREFs of ?Invalidate@Feedback@Internal@Windows@@YAXQEAUHWND__@@AEBQEAUD2D_RECT_F@@@Z @ 0x1802262DC
 * Callers:
 *     ?DrawHoverRectangle@ShadingEngine@Feedback@Internal@Windows@@QEAAJAEBUtagRECT@@@Z @ 0x180225A40 (-DrawHoverRectangle@ShadingEngine@Feedback@Internal@Windows@@QEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall Windows::Internal::Feedback::Invalidate(HWND hWnd, float **a2, struct D2D_RECT_F *const *a3)
{
  float *v4; // rcx
  LONG v5; // r8d
  LONG v6; // edx
  LONG v7; // r9d
  RECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  v5 = (int)**a2;
  Rect.left = v5;
  v6 = (int)v4[1];
  Rect.top = v6;
  Rect.right = (int)v4[2];
  v7 = (int)v4[3];
  Rect.bottom = v7;
  if ( v5 == Rect.right )
    Rect.right = v5 + 1;
  if ( v7 == v6 )
    Rect.bottom = v6 + 1;
  InvalidateRect(hWnd, &Rect, 0);
}
