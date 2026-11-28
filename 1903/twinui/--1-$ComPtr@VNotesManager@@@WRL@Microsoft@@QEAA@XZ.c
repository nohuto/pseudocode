/*
 * XREFs of ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802DD87C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_NotesManager_IUnknown__::_1_::dtor$2 @ 0x1800D9B97 (_Microsoft--WRL--Details--MakeAndInitialize_NotesManager_IUnknown__--_1_--dtor$2.c)
 *     _NotesManager::_DisableActivationTimeoutPolicyTimerCallback_::_1_::dtor$1 @ 0x1802FAE0F (_NotesManager--_DisableActivationTimeoutPolicyTimerCallback_--_1_--dtor$1.c)
 *     _NotesManager::_PositionChangingTimerCallback_::_1_::dtor$0 @ 0x1802FFE3F (_NotesManager--_PositionChangingTimerCallback_--_1_--dtor$0.c)
 *     _NotesManager::_ResetActivationTimeoutPolicyTimerCallback_::_1_::dtor$0 @ 0x18030068C (_NotesManager--_ResetActivationTimeoutPolicyTimerCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180037CC0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>(Microsoft::WRL::ComPtr<NotesManager> *this)
{
  NotesManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(ptr);
  }
}
