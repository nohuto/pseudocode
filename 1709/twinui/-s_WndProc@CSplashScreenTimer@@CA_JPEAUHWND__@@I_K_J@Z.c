/*
 * XREFs of ?s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18040C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040C1B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040C5D4 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CSplashScreenTimer::s_WndProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  CSplashScreenTimer *WindowLongPtrW; // rax
  CSplashScreenTimer *v9; // rbx
  LRESULT v10; // rsi

  WindowLongPtrW = (CSplashScreenTimer *)GetWindowLongPtrW(hwnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
  _InterlockedIncrement(&WindowLongPtrW->refcount_);
  v10 = CSplashScreenTimer::_WndProc(WindowLongPtrW, hwnd, uMsg, wParam, lParam);
  if ( uMsg == 2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(&v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>);
    SetWindowLongPtrW(hwnd, 0, 0LL);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(&v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>);
  return v10;
}
