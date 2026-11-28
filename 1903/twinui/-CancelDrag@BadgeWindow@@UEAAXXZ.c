/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x1801FD390
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1801FD708 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  BadgeWindow::EndDrag(this);
  if ( GetCapture() == this->_hwnd )
    ReleaseCapture();
  this->m_leftButtonDown = 0;
  this->m_mousePosition = 0LL;
}
