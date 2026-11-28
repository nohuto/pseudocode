/*
 * XREFs of ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802FAD80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180037CC0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FD280 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall NotesManager::_DisableActivationTimeoutPolicyTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **pContext,
        _TP_TIMER *a3)
{
  NotesManager *v4; // rbx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (NotesManager *)pContext[1];
  if ( v4 )
    _InterlockedIncrement(&v4->refcount_);
  v5 = NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn(v4, *pContext);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x196Bu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(v4);
  operator delete(pContext);
}
