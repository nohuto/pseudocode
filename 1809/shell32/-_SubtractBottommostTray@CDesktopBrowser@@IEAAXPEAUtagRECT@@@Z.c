/*
 * XREFs of ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z @ 0x1800A1254
 * Callers:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800A1184 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::_SubtractBottommostTray(CDesktopBrowser *this, struct tagRECT *a2)
{
  HWND v4; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( ((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 81) + 24LL))(*((_QWORD *)this + 81)) & 3) == 0 )
  {
    v4 = (HWND)*((_QWORD *)this + 28);
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    GetWindowRect(v4, &Rect);
    IntersectRect(&Rect, a2, &Rect);
    SubtractRect(a2, a2, &Rect);
  }
}
