/*
 * XREFs of ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x18023B208
 * Callers:
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18023A9F8 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x18023B0F0 (-SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z.c)
 *     ?SetRect@BadgeWindow@@UEAAJAEBUCRect@Geometry@@@Z @ 0x18023B1B0 (-SetRect@BadgeWindow@@UEAAJAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindow::SetRectInternal(BadgeWindow *this, const Geometry::CRect *windowRect)
{
  const char *v3; // r9
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( !SetWindowPos(
          this->_hwnd,
          HWND_MESSAGE|0x2LL,
          windowRect->left,
          windowRect->top,
          windowRect->right - windowRect->left,
          windowRect->bottom - windowRect->top,
          0x10u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x178u,
             "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
             v3);
  InvalidateRect(this->_hwnd, 0LL, 0);
  return 0LL;
}
