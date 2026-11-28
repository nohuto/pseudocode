/*
 * XREFs of ?_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180300630
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180037CC0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ @ 0x1802FDCD8 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotesManager::_ResetActivationTimeoutPolicyTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        NotesManager *pContext,
        _TP_TIMER *a3)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( pContext )
    _InterlockedIncrement(&pContext->refcount_);
  v4 = NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn(pContext, (__int64)pContext, (bool)a3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x19BBu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
  if ( pContext )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(pContext);
}
