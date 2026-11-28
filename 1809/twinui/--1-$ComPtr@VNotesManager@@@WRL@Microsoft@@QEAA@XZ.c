/*
 * XREFs of ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802BFB24
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_NotesManager_IUnknown__::_1_::dtor$2 @ 0x1800C2184 (_Microsoft--WRL--Details--MakeAndInitialize_NotesManager_IUnknown__--_1_--dtor$2.c)
 *     _NotesManager::_DisableActivationTimeoutPolicyTimerCallback_::_1_::dtor$1 @ 0x1802DA8ED (_NotesManager--_DisableActivationTimeoutPolicyTimerCallback_--_1_--dtor$1.c)
 *     _NotesManager::_PositionChangingTimerCallback_::_1_::dtor$0 @ 0x1802DF9F1 (_NotesManager--_PositionChangingTimerCallback_--_1_--dtor$0.c)
 *     _NotesManager::_ResetActivationTimeoutPolicyTimerCallback_::_1_::dtor$0 @ 0x1802E00DE (_NotesManager--_ResetActivationTimeoutPolicyTimerCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800819D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_1800819D0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Release(
             result,
             a2);
  }
  return result;
}
