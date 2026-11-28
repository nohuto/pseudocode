/*
 * XREFs of ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x180403A6C
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803F6CA0 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x18040228C (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 *     ?Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z @ 0x180402E44 (-Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804039D8 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Launch(
        CHardwareButtonFlyout *this,
        ILockScreenAppRunningNotifier *pLockScreenAppRunningNotifier,
        int a3,
        int a4)
{
  int v5; // ebx
  CDUINativeHwndHost *v6; // rcx
  UINT v7; // eax
  signed int LastError; // eax
  ILockScreenAppRunningNotifier *pLockScreenAppRunningNotifiera; // [rsp+40h] [rbp+8h] BYREF
  CDUINativeHwndHost *pnhh; // [rsp+48h] [rbp+10h] BYREF

  pLockScreenAppRunningNotifiera = 0LL;
  pnhh = 0LL;
  this->_fIsLockScreen = 0;
  v5 = CDUINativeHwndHost::Create(
         (int)this,
         (int)pLockScreenAppRunningNotifier,
         a3,
         a4,
         (HINSTANCE__ *)&CLSID_OpenControlPanel,
         &pnhh);
  if ( v5 >= 0 )
  {
    v6 = pnhh;
    this->_pHost = pnhh;
    v6->_pFlyout = this;
    this->_hFlyoutWindow = DirectUI::NativeHWNDHost::GetHWND(v6);
    v7 = RegisterWindowMessageW(L"SHELLHOOK");
    this->ShellHookMessage = v7;
    if ( !v7 )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v5 >= 0 )
    {
      if ( RegisterShellHookWindow(this->_hFlyoutWindow) )
      {
        Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&this->_spPrivacyUIController);
        return (unsigned int)Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
                               &this->_spPrivacyUIController.ptr_,
                               &this->_hFlyoutWindow,
                               &pLockScreenAppRunningNotifiera);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v5;
}
