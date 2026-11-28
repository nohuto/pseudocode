/*
 * XREFs of ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x180302D64
 * Callers:
 *     ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x1802FAE24 (-_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FFA40 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180304A40 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180037CC0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6190242925cc36cbd4edeb2e0db66d20___ @ 0x1802DC40C (Windows--Internal--ComTaskPool--QueueTask__lambda_6190242925cc36cbd4edeb2e0db66d20___.c)
 */

__int64 __fastcall NotesManager::_StartCloseApplication(
        NotesManager *this,
        Windows::Internal::TaskOptions a2,
        unsigned int a3)
{
  volatile int *p_refcount; // rax
  HRESULT v5; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  NotesManager::_StartCloseApplication::__l2::<lambda_6190242925cc36cbd4edeb2e0db66d20> dwCallingContext; // [rsp+30h] [rbp+8h] BYREF

  p_refcount = &this->refcount_;
  if ( this )
    _InterlockedIncrement(p_refcount);
  dwCallingContext.spThis.ptr_ = this;
  if ( this )
    _InterlockedIncrement(p_refcount);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_6190242925cc36cbd4edeb2e0db66d20___(
         (Windows::Internal::TaskApartment)this,
         a2,
         a3,
         &dwCallingContext);
  if ( dwCallingContext.spThis.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(dwCallingContext.spThis.ptr_);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1499u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(this);
  return (unsigned int)v5;
}
