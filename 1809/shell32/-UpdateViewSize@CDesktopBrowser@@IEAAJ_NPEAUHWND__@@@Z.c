/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A0F2C
 * Callers:
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x18009C16C (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18009F2F8 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800CDA40 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800A103C (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     SHMapWindowRects @ 0x1800A1104 (SHMapWindowRects.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800A1184 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::UpdateViewSize(HWND *this, __int64 a2, HWND a3)
{
  unsigned int v5; // edx
  int v6; // eax
  unsigned int v7; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-128h] BYREF
  struct tagRECT v10; // [rsp+50h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  GetClientRect(this[17], &Rect);
  SetWindowPos(this[18], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *((_DWORD *)this + 73);
  if ( v5 >= 0x10 )
    return 0LL;
  if ( !CDesktopBrowser::GetViewRectsMinusToolbar((CDesktopBrowser *)this, v5, &v10) )
    return 0LL;
  SHMapWindowRects(a3, this[18]);
  v6 = CDesktopBrowser::SetDesktopWorkAreas((CDesktopBrowser *)this, a3, &v10);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1744LL,
    (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
