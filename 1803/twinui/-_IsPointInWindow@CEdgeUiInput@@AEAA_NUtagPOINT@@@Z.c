/*
 * XREFs of ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1800126D4
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180012404 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x1800128D0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180027FF0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

bool __fastcall CEdgeUiInput::_IsPointInWindow(CEdgeUiInput *this, struct tagPOINT a2)
{
  HWND v3; // rcx
  bool v4; // bl
  HRGN RectRgn; // rdi
  tagPOINT Point; // [rsp+20h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-18h] BYREF

  Point = a2;
  v3 = (HWND)*((_QWORD *)this + 17);
  v4 = 0;
  rc = 0LL;
  if ( GetWindowRgnBox(v3, &rc) )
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
  else if ( GetWindowRect(*((HWND *)this + 17), &rc) && Point.x >= rc.left && Point.x < rc.right && Point.y >= rc.top )
  {
    return Point.y < rc.bottom;
  }
  return v4;
}
