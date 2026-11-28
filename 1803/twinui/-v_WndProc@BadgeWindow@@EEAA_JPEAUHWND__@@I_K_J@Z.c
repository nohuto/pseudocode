/*
 * XREFs of ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18018C010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x18018AD1C (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x18018AFF0 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 *     ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x18018B2E4 (-OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x18018B3B0 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x18018B42C (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18018B488 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x18018B5C0 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 */

LRESULT __fastcall BadgeWindow::v_WndProc(BadgeWindow *this, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  bool v5; // r12
  LONG_PTR v6; // r14
  LONG_PTR Object; // rax
  bool v13; // [rsp+20h] [rbp-61h] BYREF
  __int64 v14; // [rsp+24h] [rbp-5Dh] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-51h] BYREF

  v5 = 0;
  v6 = 0LL;
  v13 = 0;
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        if ( BadgeWindow::IsVisible((HWND *)this - 2) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 40LL))(
            *((_QWORD *)this + 2),
            (unsigned int)a4);
        *((_DWORD *)this + 25) = (_DWORD)a4;
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      case 6u:
        if ( !a4 && *((_QWORD *)this + 1) && BadgeWindow::IsVisible((HWND *)this - 2) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      case 0xFu:
        if ( a4 )
        {
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), a4);
        }
        else
        {
          BeginPaint(*((HWND *)this + 1), &Paint);
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), Paint.hdc);
          EndPaint(*((HWND *)this + 1), &Paint);
        }
        return v6;
      case 0x10u:
        return v6;
      case 0x14u:
        return 1LL;
      case 0x21u:
        return 3LL;
      case 0x3Du:
        Object = BadgeWindow::OnGetObject((BadgeWindow *)((char *)this - 16), (WPARAM)a4, lParam, &v13);
        v5 = v13;
        v6 = Object;
        goto LABEL_39;
    }
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  if ( a3 != 257 )
  {
    switch ( a3 )
    {
      case 0x200u:
        LODWORD(v14) = (__int16)lParam;
        HIDWORD(v14) = SWORD1(lParam);
        BadgeWindow::OnMouseMove((BadgeWindow *)((char *)this - 16), (const struct Geometry::CPoint *)&v14);
        return v6;
      case 0x201u:
        LODWORD(v14) = (__int16)lParam;
        HIDWORD(v14) = SWORD1(lParam);
        *(_QWORD *)((char *)this + 108) = v14;
        *((_BYTE *)this + 104) = 1;
        SetCapture(*((HWND *)this + 1));
        return v6;
      case 0x202u:
        BadgeWindow::OnLButtonUp((BadgeWindow *)((char *)this - 16));
        return v6;
      case 0x215u:
        if ( *((_BYTE *)this + 96) )
        {
          BadgeWindow::EndDrag((BadgeWindow *)((char *)this - 16));
          *((_BYTE *)this + 104) = 0;
          v14 = 0LL;
          *(_QWORD *)((char *)this + 108) = 0LL;
        }
        return v6;
      case 0x2A3u:
        BadgeWindow::OnMouseLeave((BadgeWindow *)((char *)this - 16));
        return v6;
    }
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  if ( BadgeWindow::IsVisible((HWND *)this - 2) && (_DWORD)a4 == 32 && *((_DWORD *)this + 25) == 32 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2));
  *((_DWORD *)this + 25) = 0;
LABEL_39:
  if ( !v5 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  return v6;
}
