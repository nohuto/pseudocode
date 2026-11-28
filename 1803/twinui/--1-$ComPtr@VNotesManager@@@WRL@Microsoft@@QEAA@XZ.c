/*
 * XREFs of ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802572B0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_NotesManager_IUnknown__::_1_::dtor$2 @ 0x180255223 (_Microsoft--WRL--Details--MakeAndInitialize_NotesManager_IUnknown__--_1_--dtor$2.c)
 *     _NotesManager::WorkAreaChanged_::_1_::dtor$0 @ 0x180271743 (_NotesManager--WorkAreaChanged_--_1_--dtor$0.c)
 *     _NotesManager::_DisableActivationTimeoutPolicyTimerCallback_::_1_::dtor$1 @ 0x180272CC8 (_NotesManager--_DisableActivationTimeoutPolicyTimerCallback_--_1_--dtor$1.c)
 *     _NotesManager::_PositionChangingTimerCallback_::_1_::dtor$0 @ 0x180277B91 (_NotesManager--_PositionChangingTimerCallback_--_1_--dtor$0.c)
 *     _NotesManager::_ResetActivationTimeoutPolicyTimerCallback_::_1_::dtor$0 @ 0x18027857E (_NotesManager--_ResetActivationTimeoutPolicyTimerCallback_--_1_--dtor$0.c)
 *     _NotesManager::_StartCloseApplication_::_1_::dtor$0 @ 0x18027ABBF (_NotesManager--_StartCloseApplication_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18025D720 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18025D720.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Release(result);
  }
  return result;
}
