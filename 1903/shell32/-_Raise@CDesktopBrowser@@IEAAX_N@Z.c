/*
 * XREFs of ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180488F04
 * Callers:
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180488734 (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x18007528C (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180487DE0 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180489638 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 */

void __fastcall CDesktopBrowser::_Raise(HWND *this, char a2)
{
  HWND LastActivePopup; // rax
  BOOL v4; // ebx
  BOOL v5; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 236) != a2 )
  {
    if ( a2 )
    {
      LastActivePopup = GetLastActivePopup(this[17]);
      if ( LastActivePopup == this[17] )
      {
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)this[84] + 56LL))(this[84], 0LL);
        if ( this[82] )
        {
          GetWindowRect(this[17], &Rect);
          SetWindowPos(this[30], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[30]);
        }
        else if ( (int)CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this) >= 0 )
        {
          v4 = LockWindowUpdate(this[17]);
          CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[17], this[30]);
          GetWindowRect(this[17], &Rect);
          SetWindowPos(this[30], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[30]);
          if ( v4 )
            LockWindowUpdate(0LL);
        }
        SetFocus(this[18]);
        *((_BYTE *)this + 236) = 1;
      }
      else
      {
        SetForegroundWindow(LastActivePopup);
      }
    }
    else
    {
      (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)this[84] + 56LL))(this[84], 1LL);
      if ( this[82] )
      {
        GetWindowRect(this[17], &Rect);
        SetWindowPos(this[30], (HWND)1, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
      }
      else
      {
        v5 = LockWindowUpdate(this[30]);
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[30], this[17]);
        ShowWindow(this[30], 0);
        if ( v5 )
          LockWindowUpdate(0LL);
      }
      *((_BYTE *)this + 236) = 0;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
    }
  }
}
