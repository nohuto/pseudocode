/*
 * XREFs of ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180017954
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x1800176B4 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180017DD0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800382A0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

bool __fastcall CEdgeUiInput::_IsPointInWindow(CEdgeUiInput *this, tagPOINT ptMouse)
{
  HWND__ *hwnd; // rcx
  bool v4; // bl
  HRGN RectRgn; // rdi
  tagPOINT point; // [rsp+20h] [rbp-28h] BYREF
  Geometry::CRect rcBounds; // [rsp+28h] [rbp-20h] BYREF

  point = ptMouse;
  hwnd = this->_hwnd;
  v4 = 0;
  *(_QWORD *)&rcBounds.left = 0LL;
  *(_QWORD *)&rcBounds.right = 0LL;
  if ( GetWindowRgnBox(hwnd, &rcBounds) )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    if ( RectRgn )
    {
      ScreenToClient(this->_hwnd, &point);
      if ( GetWindowRgn(this->_hwnd, RectRgn) )
        v4 = PtInRegion(RectRgn, point.x, point.y);
      DeleteObject(RectRgn);
    }
  }
  else if ( GetWindowRect(this->_hwnd, &rcBounds) )
  {
    return Geometry::CRect::Contains(&rcBounds, &point);
  }
  return v4;
}
