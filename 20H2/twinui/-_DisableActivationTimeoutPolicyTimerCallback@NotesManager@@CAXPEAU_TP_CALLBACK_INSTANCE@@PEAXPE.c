/*
 * XREFs of ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802C97D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18008C840.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802B4B40 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802B4B40.c)
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802CBE18 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall NotesManager::_DisableActivationTimeoutPolicyTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        volatile int *a2,
        PTP_TIMER a3)
{
  void *v4; // rbx
  int v5; // eax
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (void *)*((_QWORD *)a2 + 1);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::InternalAddRef(
      (__int64)v4,
      a2);
  v5 = NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn(v4, *(struct IUnknown **)a2);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1987,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v5);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(
      (__int64)v4,
      v6);
  operator delete((void *)a2);
}
