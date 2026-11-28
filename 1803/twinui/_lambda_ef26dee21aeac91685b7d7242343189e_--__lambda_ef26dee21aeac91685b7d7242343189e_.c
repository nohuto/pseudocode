/*
 * XREFs of _lambda_ef26dee21aeac91685b7d7242343189e_::__lambda_ef26dee21aeac91685b7d7242343189e_ @ 0x18010A514
 * Callers:
 *     _BroadcastDVRComponent::DisplayStateChangeWNFCallback_::_1_::dtor$1 @ 0x18010C634 (_BroadcastDVRComponent--DisplayStateChangeWNFCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::IsGameDVREnabled_::_1_::dtor$1 @ 0x18010E6F0 (_BroadcastDVRComponent--IsGameDVREnabled_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::KGLRefreshedCallback_::_1_::dtor$1 @ 0x18010EB07 (_BroadcastDVRComponent--KGLRefreshedCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnGameBarTerminated_::_1_::dtor$1 @ 0x18010F810 (_BroadcastDVRComponent--OnGameBarTerminated_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::PowerNotificationCallback_::_1_::dtor$1 @ 0x180110466 (_BroadcastDVRComponent--PowerNotificationCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::SetCameraCaptureState_::_1_::dtor$1 @ 0x180111DEB (_BroadcastDVRComponent--SetCameraCaptureState_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::SetMicrophoneCaptureState_::_1_::dtor$1 @ 0x180111F0D (_BroadcastDVRComponent--SetMicrophoneCaptureState_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback_::_1_::dtor$1 @ 0x18011213E (_BroadcastDVRComponent--StaticGameBarRegistryChangeNotificationCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::StaticShellReadyWNFCallback_::_1_::dtor$1 @ 0x1801122A6 (_BroadcastDVRComponent--StaticShellReadyWNFCallback_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_ef26dee21aeac91685b7d7242343189e_::__lambda_ef26dee21aeac91685b7d7242343189e_(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, volatile int *); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      return (__int64 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
                          v2,
                          (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release);
    else
      return (__int64 *)((__int64 (__fastcall *)(__int64))v3)(v2);
  }
  return result;
}
