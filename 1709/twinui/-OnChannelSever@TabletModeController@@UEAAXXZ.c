/*
 * XREFs of ?OnChannelSever@TabletModeController@@UEAAXXZ @ 0x18043ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180073E30 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall TabletModeController::OnChannelSever(TabletModeController *this)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TabletModeController::SetWindowManagement(
         (TabletModeController *)((char *)this - 152),
         (const _TABLETMODESTATE)*(_DWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x212u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v1);
}
