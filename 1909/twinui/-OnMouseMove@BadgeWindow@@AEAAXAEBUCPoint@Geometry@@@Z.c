/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1801FCA24
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FD730 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1801FC410 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x1801FD300 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall BadgeWindow::OnMouseMove(BadgeWindow *this, const struct Geometry::CPoint *a2)
{
  int v4; // ebx
  int v5; // ebx
  char v6; // al
  int v7; // eax
  __int64 v8; // rcx
  BOOL v9; // eax
  HWND v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+30h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 120) )
  {
    if ( *((_BYTE *)this + 112)
      || ((v4 = abs32(*((_DWORD *)this + 31) - *(_DWORD *)a2), v4 > GetSystemMetrics(68))
       || (v5 = abs32(*((_DWORD *)this + 32) - *((_DWORD *)a2 + 1)), v5 > GetSystemMetrics(69))
        ? (v6 = 1)
        : (v6 = 0),
          (*((_BYTE *)this + 112) = v6) != 0) )
    {
      BadgeWindow::GetRect((__int64)this, (__int64)&v11);
      v7 = *(_DWORD *)a2 - *((_DWORD *)this + 31);
      LODWORD(v11) = v7 + v11;
      DWORD2(v11) += v7;
      v8 = *((_QWORD *)this + 4);
      *(_OWORD *)&EventTrack.cbSize = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *, tagTRACKMOUSEEVENT *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &v11,
             &EventTrack) >= 0 )
        v11 = *(_OWORD *)&EventTrack.cbSize;
      BadgeWindow::SetRectInternal(this, (const struct Geometry::CRect *)&v11);
    }
  }
  else if ( !*((_BYTE *)this + 121) )
  {
    EventTrack.cbSize = 24;
    memset(&EventTrack.dwFlags, 0, 20);
    EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 3);
    EventTrack.dwFlags = 2;
    v9 = TrackMouseEvent(&EventTrack);
    v10 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 121) = v9;
    InvalidateRect(v10, 0LL, 0);
  }
}
