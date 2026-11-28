/*
 * XREFs of _lambda_ecb0ba9e8048c46078273a529b2d0b3e_::__lambda_ecb0ba9e8048c46078273a529b2d0b3e_ @ 0x180160734
 * Callers:
 *     _BroadcastDVRComponent::OnMessage_::_1_::dtor$1 @ 0x18010F2F5 (_BroadcastDVRComponent--OnMessage_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::RegistryChangeNotificationCallback_::_1_::dtor$1 @ 0x1801107A7 (_BroadcastDVRComponent--RegistryChangeNotificationCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnShellHookMessage_::_1_::dtor$1 @ 0x1801D06B6 (_BroadcastDVRComponent--OnShellHookMessage_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::ProcessCommand_::_1_::dtor$1 @ 0x1801D0A54 (_BroadcastDVRComponent--ProcessCommand_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::ShowBroadcastUIForDeveloper_::_1_::dtor$1 @ 0x1801D1BEC (_BroadcastDVRComponent--ShowBroadcastUIForDeveloper_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::UpdateCapturingEnabledForProcess_::_1_::dtor$1 @ 0x1801D2033 (_BroadcastDVRComponent--UpdateCapturingEnabledForProcess_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ecb0ba9e8048c46078273a529b2d0b3e_::__lambda_ecb0ba9e8048c46078273a529b2d0b3e_(__int64 a1)
{
  __int64 result; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *v2; // rcx
  __int64 (*Release)(void); // rax

  result = a1;
  v2 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > **)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    Release = (__int64 (*)(void))v2->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(v2);
    else
      return Release();
  }
  return result;
}
