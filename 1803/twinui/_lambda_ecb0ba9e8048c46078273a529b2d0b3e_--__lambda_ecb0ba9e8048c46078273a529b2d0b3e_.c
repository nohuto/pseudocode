/*
 * XREFs of _lambda_ecb0ba9e8048c46078273a529b2d0b3e_::__lambda_ecb0ba9e8048c46078273a529b2d0b3e_ @ 0x18010A558
 * Callers:
 *     _BroadcastDVRComponent::OnMessage_::_1_::dtor$1 @ 0x180077399 (_BroadcastDVRComponent--OnMessage_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnIdleStateChanged_::_1_::dtor$1 @ 0x18010FD5C (_BroadcastDVRComponent--OnIdleStateChanged_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnShellHookMessage_::_1_::dtor$1 @ 0x1801100E6 (_BroadcastDVRComponent--OnShellHookMessage_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::ProcessCommand_::_1_::dtor$1 @ 0x180110584 (_BroadcastDVRComponent--ProcessCommand_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::RegistryChangeNotificationCallback_::_1_::dtor$1 @ 0x1801110E8 (_BroadcastDVRComponent--RegistryChangeNotificationCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::ShowBroadcastUIForDeveloper_::_1_::dtor$1 @ 0x18011203C (_BroadcastDVRComponent--ShowBroadcastUIForDeveloper_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::UpdateCapturingEnabledForProcess_::_1_::dtor$1 @ 0x180112E43 (_BroadcastDVRComponent--UpdateCapturingEnabledForProcess_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ecb0ba9e8048c46078273a529b2d0b3e_::__lambda_ecb0ba9e8048c46078273a529b2d0b3e_(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, volatile int *); // rax

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
               v2,
               (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release);
    else
      return ((__int64 (__fastcall *)(__int64))v3)(v2);
  }
  return result;
}
