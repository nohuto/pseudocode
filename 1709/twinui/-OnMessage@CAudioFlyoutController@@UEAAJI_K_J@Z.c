/*
 * XREFs of ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x18043DF90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464A74 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464AA4 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

__int64 __fastcall CAudioFlyoutController::OnMessage(
        CAudioFlyoutController *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 __formal)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *v4; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *v5; // rcx

  if ( msg == 26 )
  {
    if ( wParam == 8215 )
    {
      v5 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
      if ( v5 )
        CHardwareButtonFlyout::SetActiveTime((CHardwareButtonFlyout *)v5);
    }
  }
  else if ( msg == 794 )
  {
    v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
    if ( v4 )
      CHardwareButtonFlyout::SetBorder((CHardwareButtonFlyout *)v4);
  }
  return 0LL;
}
