/*
 * XREFs of ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x18023A99C
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x18023A4E0 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023B540 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindow::OnMouseLeave(BadgeWindow *this)
{
  HWND__ *hwnd; // rax
  HWND__ *v3; // rcx
  tagTRACKMOUSEEVENT tme; // [rsp+20h] [rbp-28h] BYREF

  if ( this->m_trackingMouse )
  {
    tme.cbSize = 24;
    memset(&tme.dwFlags, 0, 20);
    hwnd = this->_hwnd;
    tme.dwFlags = -2147483646;
    tme.hwndTrack = hwnd;
    TrackMouseEvent(&tme);
    v3 = this->_hwnd;
    this->m_trackingMouse = 0;
    InvalidateRect(v3, 0LL, 0);
  }
}
