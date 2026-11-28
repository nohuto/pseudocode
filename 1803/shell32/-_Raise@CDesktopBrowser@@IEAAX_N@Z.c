/*
 * XREFs of ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x1804174D4
 * Callers:
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416D68 (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180077870 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180415D10 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180417CA0 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 */

void __fastcall CDesktopBrowser::_Raise(HWND *this, char a2)
{
  HWND LastActivePopup; // rax
  BOOL v4; // ebx
  BOOL v5; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 244) != a2 )
  {
    if ( a2 )
    {
      LastActivePopup = GetLastActivePopup(this[17]);
      if ( LastActivePopup == this[17] )
      {
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)this[85] + 56LL))(this[85], 0LL);
        if ( this[83] )
        {
          GetWindowRect(this[17], &Rect);
          SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[31]);
        }
        else if ( (int)CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this) >= 0 )
        {
          v4 = LockWindowUpdate(this[17]);
          CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[17], this[31]);
          GetWindowRect(this[17], &Rect);
          SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[31]);
          if ( v4 )
            LockWindowUpdate(0LL);
        }
        SetFocus(this[18]);
        *((_BYTE *)this + 244) = 1;
      }
      else
      {
        SetForegroundWindow(LastActivePopup);
      }
    }
    else
    {
      (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)this[85] + 56LL))(this[85], 1LL);
      if ( this[83] )
      {
        GetWindowRect(this[17], &Rect);
        SetWindowPos(this[31], (HWND)1, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
      }
      else
      {
        v5 = LockWindowUpdate(this[31]);
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[31], this[17]);
        ShowWindow(this[31], 0);
        if ( v5 )
          LockWindowUpdate(0LL);
      }
      *((_BYTE *)this + 244) = 0;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
    }
  }
}
