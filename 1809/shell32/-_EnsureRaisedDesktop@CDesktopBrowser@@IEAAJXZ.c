/*
 * XREFs of ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180485EF0
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180486E18 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180487030 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x18009EDC0 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_EnsureRaisedDesktop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v3; // rax
  ATOM v4; // ax
  ATOM v5; // si
  HWND v6; // rcx
  __int64 v7; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 30) )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CDesktopBrowser::s_RaisedWndProc, 0LL, 128LL, 2181038080LL, 0LL, this);
    *((_QWORD *)this + 30) = v3;
    if ( v3 )
    {
      SetPropW(v3, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
      v4 = GlobalAddAtomW(L"AllowConsentToStealFocus");
      v5 = v4;
      if ( v4 )
      {
        SetPropW(*((HWND *)this + 30), (LPCWSTR)v4, HANDLE_FLAG_INHERIT);
        GlobalDeleteAtom(v5);
      }
      SetPropW(*((HWND *)this + 30), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 30), L"DesktopWindow", HANDLE_FLAG_INHERIT);
      v6 = (HWND)*((_QWORD *)this + 30);
      pvAttribute = 1;
      DwmSetWindowAttribute(v6, 0xCu, &pvAttribute, 4u);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 84) + 40LL))(
        *((_QWORD *)this + 84),
        *((_QWORD *)this + 30),
        0LL);
      if ( !SHRestricted(REST_NODESKTOP) )
        RegisterDragDrop(*((HWND *)this + 30), *((LPDROPTARGET *)this + 22));
      v7 = *((_QWORD *)this + 53);
      if ( v7 )
        *(_QWORD *)(v7 + 96) = *((_QWORD *)this + 30);
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v1;
}
