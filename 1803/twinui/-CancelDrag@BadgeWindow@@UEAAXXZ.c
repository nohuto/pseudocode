/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x18018A9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x18018AD1C (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  BadgeWindow::EndDrag(this);
  if ( GetCapture() == *((HWND *)this + 3) )
    ReleaseCapture();
  *((_BYTE *)this + 120) = 0;
  *(_QWORD *)((char *)this + 124) = 0LL;
}
