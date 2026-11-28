/*
 * XREFs of ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AFECC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_NotesManager_IUnknown__::_1_::dtor$2 @ 0x1800DB6FC (_Microsoft--WRL--Details--MakeAndInitialize_NotesManager_IUnknown__--_1_--dtor$2.c)
 *     _NotesManager::_DisableActivationTimeoutPolicyTimerCallback_::_1_::dtor$1 @ 0x1802C8CFD (_NotesManager--_DisableActivationTimeoutPolicyTimerCallback_--_1_--dtor$1.c)
 *     _NotesManager::_PositionChangingTimerCallback_::_1_::dtor$0 @ 0x1802CDE72 (_NotesManager--_PositionChangingTimerCallback_--_1_--dtor$0.c)
 *     _NotesManager::_ResetActivationTimeoutPolicyTimerCallback_::_1_::dtor$0 @ 0x1802CE56F (_NotesManager--_ResetActivationTimeoutPolicyTimerCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008BF90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18008BF90.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(
             result,
             a2);
  }
  return result;
}
