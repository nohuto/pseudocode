/*
 * XREFs of ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x18039DCE0
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x180375924 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x18039C784 (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 *     ?Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z @ 0x18039D1F8 (-Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18039DBF4 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Launch(
        CHardwareButtonFlyout *this,
        struct ILockScreenAppRunningNotifier *a2,
        __int64 a3,
        int a4)
{
  int v5; // ebx
  struct CDUINativeHwndHost *v6; // rcx
  UINT v7; // eax
  signed int LastError; // eax
  struct ILockScreenAppRunningNotifier *v10; // [rsp+40h] [rbp+8h] BYREF
  struct CDUINativeHwndHost *v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  *((_BYTE *)this + 376) = 0;
  v5 = CDUINativeHwndHost::Create((__int64)this, (__int64)a2, a3, a4, (HINSTANCE)&_ImageBase, &v11);
  if ( v5 >= 0 )
  {
    v6 = v11;
    *((_QWORD *)this + 5) = v11;
    *((_QWORD *)v6 + 6) = this;
    *((_QWORD *)this + 7) = DirectUI::NativeHWNDHost::GetHWND(v6);
    v7 = RegisterWindowMessageW(L"SHELLHOOK");
    *((_DWORD *)this + 5) = v7;
    if ( !v7 )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v5 >= 0 )
    {
      if ( RegisterShellHookWindow(*((HWND *)this + 7)) )
      {
        Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)this + 50);
        return (unsigned int)Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
                               (CPrivacyUIController **)this + 50,
                               (HWND *)this + 7,
                               &v10);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v5;
}
