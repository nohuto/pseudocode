/*
 * XREFs of ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023B540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x18023A28C (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x18023A560 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 *     ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x18023A854 (-OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x18023A920 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x18023A99C (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18023A9F8 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x18023AB34 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 */

LRESULT __fastcall BadgeWindow::v_WndProc(BadgeWindow *this, HWND hwnd, UINT message, HDC__ *wParam, LPARAM lParam)
{
  bool v5; // r12
  LONG_PTR v6; // r14
  LONG_PTR Object; // rax
  bool handled; // [rsp+20h] [rbp-61h] BYREF
  Geometry::CPoint pointClient; // [rsp+24h] [rbp-5Dh] BYREF
  tagPAINTSTRUCT ps; // [rsp+30h] [rbp-51h] BYREF

  v5 = 0;
  v6 = 0LL;
  handled = 0;
  if ( message <= 0x100 )
  {
    switch ( message )
    {
      case 0x100u:
        if ( BadgeWindow::IsVisible((BadgeWindow *)((char *)this - 16)) )
          (*((void (__fastcall **)(CWRLImpWndProc<BadgeWindow>_vtbl *, _QWORD))this->v_WndProc + 5))(
            this->CWRLImpWndProc<BadgeWindow>::__vftable,
            (unsigned int)wParam);
        HIDWORD(this->m_textFont.m_ptr) = (_DWORD)wParam;
        return DefWindowProcW(hwnd, message, (WPARAM)wParam, lParam);
      case 6u:
        if ( !wParam && *(_QWORD *)&this->gap8 && BadgeWindow::IsVisible((BadgeWindow *)((char *)this - 16)) )
          (*((void (__fastcall **)(CWRLImpWndProc<BadgeWindow>_vtbl *))this->v_WndProc + 6))(this->CWRLImpWndProc<BadgeWindow>::__vftable);
        return DefWindowProcW(hwnd, message, (WPARAM)wParam, lParam);
      case 0xFu:
        if ( wParam )
        {
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), wParam);
        }
        else
        {
          BeginPaint(*(HWND *)&this->gap8, &ps);
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), ps.hdc);
          EndPaint(*(HWND *)&this->gap8, &ps);
        }
        return v6;
      case 0x10u:
        return v6;
      case 0x14u:
        return 1LL;
      case 0x21u:
        return 3LL;
      case 0x3Du:
        Object = BadgeWindow::OnGetObject((BadgeWindow *)((char *)this - 16), (WPARAM)wParam, lParam, &handled);
        v5 = handled;
        v6 = Object;
        goto LABEL_39;
    }
    return DefWindowProcW(hwnd, message, (WPARAM)wParam, lParam);
  }
  if ( message != 257 )
  {
    switch ( message )
    {
      case 0x200u:
        pointClient.x = (__int16)lParam;
        pointClient.y = SWORD1(lParam);
        BadgeWindow::OnMouseMove((BadgeWindow *)((char *)this - 16), &pointClient);
        return v6;
      case 0x201u:
        pointClient.x = (__int16)lParam;
        pointClient.y = SWORD1(lParam);
        *(Geometry::CPoint *)((char *)&this->m_glyphFont.m_ptr + 4) = pointClient;
        LOBYTE(this->m_glyphFont.m_ptr) = 1;
        SetCapture(*(HWND *)&this->gap8);
        return v6;
      case 0x202u:
        BadgeWindow::OnLButtonUp((BadgeWindow *)((char *)this - 16));
        return v6;
      case 0x215u:
        if ( LOBYTE(this->m_textFont.m_ptr) )
        {
          BadgeWindow::EndDrag((BadgeWindow *)((char *)this - 16));
          LOBYTE(this->m_glyphFont.m_ptr) = 0;
          pointClient = 0LL;
          *(HFONT__ **)((char *)&this->m_glyphFont.m_ptr + 4) = 0LL;
        }
        return v6;
      case 0x2A3u:
        BadgeWindow::OnMouseLeave((BadgeWindow *)((char *)this - 16));
        return v6;
    }
    return DefWindowProcW(hwnd, message, (WPARAM)wParam, lParam);
  }
  if ( BadgeWindow::IsVisible((BadgeWindow *)((char *)this - 16))
    && (_DWORD)wParam == 32
    && HIDWORD(this->m_textFont.m_ptr) == 32 )
  {
    (*((void (__fastcall **)(CWRLImpWndProc<BadgeWindow>_vtbl *))this->v_WndProc + 7))(this->CWRLImpWndProc<BadgeWindow>::__vftable);
  }
  HIDWORD(this->m_textFont.m_ptr) = 0;
LABEL_39:
  if ( !v5 )
    return DefWindowProcW(hwnd, message, (WPARAM)wParam, lParam);
  return v6;
}
