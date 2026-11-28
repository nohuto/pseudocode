/*
 * XREFs of ??1?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@QEAA@XZ @ 0x180096EE8
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChanged_::_1_::dtor$2 @ 0x180075EB8 (_BroadcastDVRComponent--OnApplicationViewChanged_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::ApplicationChanged_::_1_::dtor$1 @ 0x180075F0C (_BroadcastDVRComponent--ApplicationChanged_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnMessage_::_1_::dtor$0 @ 0x18007738D (_BroadcastDVRComponent--OnMessage_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_BroadcastDVRComponent_IUnknown__::_1_::dtor$2 @ 0x180107CDA (_Microsoft--WRL--Details--MakeAndInitialize_BroadcastDVRComponent_IUnknown__--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::DisplayStateChangeWNFCallback_::_1_::dtor$0 @ 0x18010C628 (_BroadcastDVRComponent--DisplayStateChangeWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::IsGameDVREnabled_::_1_::dtor$0 @ 0x18010E6E4 (_BroadcastDVRComponent--IsGameDVREnabled_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::KGLRefreshedCallback_::_1_::dtor$0 @ 0x18010EAFB (_BroadcastDVRComponent--KGLRefreshedCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnAddRemoveGame_::_1_::dtor$0 @ 0x18010F055 (_BroadcastDVRComponent--OnAddRemoveGame_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarInitComplete_::_1_::dtor$0 @ 0x18010F55C (_BroadcastDVRComponent--OnGameBarInitComplete_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarTerminated_::_1_::dtor$0 @ 0x18010F804 (_BroadcastDVRComponent--OnGameBarTerminated_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChange_::_1_::dtor$0 @ 0x18010F94D (_BroadcastDVRComponent--OnGameModeEnableChange_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnIdleStateChanged_::_1_::dtor$0 @ 0x18010FD50 (_BroadcastDVRComponent--OnIdleStateChanged_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnShellHookMessage_::_1_::dtor$0 @ 0x1801100DA (_BroadcastDVRComponent--OnShellHookMessage_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::PowerNotificationCallback_::_1_::dtor$0 @ 0x18011045A (_BroadcastDVRComponent--PowerNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ProcessCommand_::_1_::dtor$0 @ 0x180110578 (_BroadcastDVRComponent--ProcessCommand_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::RegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x1801110DC (_BroadcastDVRComponent--RegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SendNewNotification_::_1_::dtor$0 @ 0x180111844 (_BroadcastDVRComponent--SendNewNotification_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SetCameraCaptureState_::_1_::dtor$0 @ 0x180111DDF (_BroadcastDVRComponent--SetCameraCaptureState_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SetMicrophoneCaptureState_::_1_::dtor$0 @ 0x180111F01 (_BroadcastDVRComponent--SetMicrophoneCaptureState_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ShowBroadcastUIForDeveloper_::_1_::dtor$0 @ 0x180112030 (_BroadcastDVRComponent--ShowBroadcastUIForDeveloper_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x180112132 (_BroadcastDVRComponent--StaticGameBarRegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticShellReadyWNFCallback_::_1_::dtor$0 @ 0x18011229A (_BroadcastDVRComponent--StaticShellReadyWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::UpdateCapturingEnabledForProcess_::_1_::dtor$0 @ 0x180112E37 (_BroadcastDVRComponent--UpdateCapturingEnabledForProcess_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<BroadcastDVRComponent>::~ComPtr<BroadcastDVRComponent>(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      return (__int64 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
                          v2,
                          (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release);
    else
      return (__int64 *)v3();
  }
  return result;
}
