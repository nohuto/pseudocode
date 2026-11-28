/*
 * XREFs of ??1CAudioFlyoutController@@EEAA@XZ @ 0x1803C2D1C
 * Callers:
 *     ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x1803C2FA8 (--_ECAudioFlyoutController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180113A38 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180133740 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803CEBC0 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAudioFlyoutController::~CAudioFlyoutController(
        CAudioFlyoutController *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  void *v3; // rdi
  wil::details *v4; // rcx
  wil::details *v5; // rcx
  wil::details *v6; // rcx

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::`vftable';
  *((_QWORD *)this + 3) = &CAudioFlyoutController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CAudioFlyoutController::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 12) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>'};
  *((_QWORD *)this + 13) = &CAudioFlyoutController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 14) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioFlyoutController>'};
  v3 = (void *)*((_QWORD *)this + 16);
  if ( v3 )
  {
    CHardwareButtonFlyout::~CHardwareButtonFlyout(*((CHardwareButtonFlyout **)this + 16));
    operator delete(v3);
  }
  v4 = (wil::details *)*((_QWORD *)this + 21);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
  v5 = (wil::details *)*((_QWORD *)this + 20);
  if ( v5 )
    wil::details::delete_wnf_subscription_state(v5, a2);
  v6 = (wil::details *)*((_QWORD *)this + 19);
  if ( v6 )
    wil::details::delete_wnf_subscription_state(v6, a2);
  *((_DWORD *)this + 31) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CAudioFlyoutController *)((char *)this + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
