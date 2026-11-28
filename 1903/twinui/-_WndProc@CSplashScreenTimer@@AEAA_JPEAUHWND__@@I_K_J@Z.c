/*
 * XREFs of ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E4954
 * Callers:
 *     ?s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803E4AB0 (-s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803E45D8 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4674 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4770 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4934 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

LRESULT __fastcall CSplashScreenTimer::_WndProc(
        CSplashScreenTimer *this,
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rbp
  CSplashScreenTimer *v9; // rbx

  v5 = 0LL;
  v9 = this;
  if ( uMsg == 2 )
  {
    KillTimer(hwnd, 1uLL);
    KillTimer(hwnd, 3uLL);
    KillTimer(hwnd, 2uLL);
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
  }
  if ( uMsg != 275 )
  {
    if ( uMsg != 1024 )
    {
      if ( uMsg == 1025 )
      {
        CSplashScreenTimer::_Dismiss(this);
        return v5;
      }
      return DefWindowProcW(hwnd, uMsg, wParam, lParam);
    }
LABEL_11:
    CSplashScreenTimer::_ShowTimerFired(this);
    return v5;
  }
  switch ( wParam )
  {
    case 1uLL:
      KillTimer(hwnd, 1uLL);
      if ( !v9->_fMinLifetimeTimerExpired )
      {
        v9->_fMinLifetimeTimerExpired = 1;
        CSplashScreenTimer::_TryToDismiss(v9);
      }
      break;
    case 2uLL:
      KillTimer(hwnd, 2uLL);
      this = v9;
      goto LABEL_11;
    case 3uLL:
      KillTimer(hwnd, 3uLL);
      CSplashScreenTimer::_MaxLifetimeTimerFired(v9);
      break;
  }
  return v5;
}
