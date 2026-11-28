/*
 * XREFs of _lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_::__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_ @ 0x18010A5A0
 * Callers:
 *     _BroadcastDVRComponent::OnAddRemoveGame_::_1_::dtor$1 @ 0x18010F061 (_BroadcastDVRComponent--OnAddRemoveGame_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnGameBarInitComplete_::_1_::dtor$1 @ 0x18010F568 (_BroadcastDVRComponent--OnGameBarInitComplete_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChange_::_1_::dtor$1 @ 0x18010F959 (_BroadcastDVRComponent--OnGameModeEnableChange_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::SendNewNotification_::_1_::dtor$1 @ 0x180111850 (_BroadcastDVRComponent--SendNewNotification_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_::__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, volatile int *); // rax

  result = a1;
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(result + 16) = 0LL;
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
