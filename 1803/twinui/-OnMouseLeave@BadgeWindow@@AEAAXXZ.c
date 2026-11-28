/*
 * XREFs of ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x18018B42C
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x18018AF70 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18018C010 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindow::OnMouseLeave(BadgeWindow *this)
{
  HWND v2; // rax
  HWND v3; // rcx
  tagTRACKMOUSEEVENT v4; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 121) )
  {
    v4.cbSize = 24;
    memset(&v4.dwFlags, 0, 20);
    v2 = (HWND)*((_QWORD *)this + 3);
    v4.dwFlags = -2147483646;
    v4.hwndTrack = v2;
    TrackMouseEvent(&v4);
    v3 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 121) = 0;
    InvalidateRect(v3, 0LL, 0);
  }
}
