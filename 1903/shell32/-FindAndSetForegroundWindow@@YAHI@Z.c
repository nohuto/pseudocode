/*
 * XREFs of ?FindAndSetForegroundWindow@@YAHI@Z @ 0x18048FAEC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall FindAndSetForegroundWindow(WPARAM wParam)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  HWND LastActivePopup; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = wParam;
  v2 = 0;
  lParam = 0LL;
  EnumWindows((WNDENUMPROC)lambda_fc8dd5c4fbe17c231463e27f7ccd539c_::_lambda_invoker_cdecl_, (LPARAM)&lParam);
  if ( lParam )
  {
    LastActivePopup = GetLastActivePopup((HWND)lParam);
    lParam = (LPARAM)LastActivePopup;
    if ( LastActivePopup )
    {
      if ( IsWindow(LastActivePopup) )
      {
        SendMessageW((HWND)lParam, 0x465u, v1, -1LL);
        SetForegroundWindow((HWND)lParam);
        return 1;
      }
    }
  }
  return v2;
}
