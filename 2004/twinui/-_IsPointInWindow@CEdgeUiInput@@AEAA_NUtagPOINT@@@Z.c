/*
 * XREFs of ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18001CE08
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180014154 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18001C8E0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180069510 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18001CEAC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

bool __fastcall CEdgeUiInput::_IsPointInWindow(CEdgeUiInput *this, struct tagPOINT a2)
{
  HWND v3; // rcx
  bool v4; // bl
  HRGN RectRgn; // rdi
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  Point = a2;
  v3 = (HWND)*((_QWORD *)this + 17);
  v4 = 0;
  Rect = 0LL;
  if ( GetWindowRgnBox(v3, &Rect) )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    if ( RectRgn )
    {
      ScreenToClient(*((HWND *)this + 17), &Point);
      if ( GetWindowRgn(*((HWND *)this + 17), RectRgn) )
        v4 = PtInRegion(RectRgn, Point.x, Point.y);
      DeleteObject(RectRgn);
    }
  }
  else if ( GetWindowRect(*((HWND *)this + 17), &Rect) )
  {
    return Geometry::CRect::Contains((Geometry::CRect *)&Rect, &Point);
  }
  return v4;
}
