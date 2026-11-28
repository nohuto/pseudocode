/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18023A9F8
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023B540 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x18023A490 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x18023B208 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall BadgeWindow::OnMouseMove(BadgeWindow *this, const Geometry::CPoint *pointClient)
{
  int v4; // ebx
  int v5; // ebx
  bool v6; // al
  int v7; // eax
  IBadgeWindowInteractionHandler *ptr; // rcx
  BOOL v9; // eax
  HWND__ *hwnd; // rcx
  Geometry::CRect newWindowPosition; // [rsp+20h] [rbp-40h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+30h] [rbp-30h] BYREF

  if ( this->m_leftButtonDown )
  {
    if ( !this->m_moving )
    {
      v4 = abs32(this->m_mousePosition.x - pointClient->x);
      v6 = 1;
      if ( v4 <= GetSystemMetrics(68) )
      {
        v5 = abs32(this->m_mousePosition.y - pointClient->y);
        if ( v5 <= GetSystemMetrics(69) )
          v6 = 0;
      }
      this->m_moving = v6;
    }
    if ( this->m_moving )
    {
      BadgeWindow::GetRect(this, &newWindowPosition);
      v7 = pointClient->x - this->m_mousePosition.x;
      newWindowPosition.left += v7;
      newWindowPosition.right += v7;
      ptr = this->m_interactionHandler.ptr_;
      *(_OWORD *)&tme.cbSize = 0LL;
      if ( ptr->OnMoving(ptr, &newWindowPosition, (Geometry::CRect *)&tme) >= 0 )
        newWindowPosition = *(Geometry::CRect *)&tme.cbSize;
      BadgeWindow::SetRectInternal(this, &newWindowPosition);
    }
  }
  else if ( !this->m_trackingMouse )
  {
    tme.cbSize = 24;
    memset(&tme.dwFlags, 0, 20);
    tme.hwndTrack = this->_hwnd;
    tme.dwFlags = 2;
    v9 = TrackMouseEvent(&tme);
    hwnd = this->_hwnd;
    this->m_trackingMouse = v9;
    InvalidateRect(hwnd, 0LL, 0);
  }
}
