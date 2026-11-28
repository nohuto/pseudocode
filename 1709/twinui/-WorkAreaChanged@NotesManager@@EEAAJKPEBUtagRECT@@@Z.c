/*
 * XREFs of ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x18032F170
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000EEE8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077C70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180077C70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a85382c66f413d75abcf84d1c63c648b___ @ 0x1803152E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_a85382c66f413d75abcf84d1c63c648b___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::WorkAreaChanged(
        NotesManager *this,
        unsigned int dwBandID,
        const tagRECT *prcNewWorkArea)
{
  HWND v5; // rcx
  const char *v6; // r9
  NotesManager *v7; // rbx
  Windows::Internal::TaskOptions v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  unsigned int v10; // r8d
  HRESULT v11; // edi
  NotesManager::WorkAreaChanged::__l8::<lambda_a85382c66f413d75abcf84d1c63c648b> dwCallingContext; // [rsp+50h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v5 = *(HWND *)&this->gap18;
  if ( v5
    && !SetWindowPos(
          v5,
          0LL,
          prcNewWorkArea->left,
          prcNewWorkArea->top,
          prcNewWorkArea->right - prcNewWorkArea->left,
          prcNewWorkArea->bottom - prcNewWorkArea->top,
          0x4014u) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0xBB2u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6);
  }
  v7 = (NotesManager *)((char *)this - 184);
  if ( (unsigned int)NotesManager::_GetViewCount(v7) > 1 )
  {
    if ( v7 )
      _InterlockedIncrement(&v7->refcount_);
    dwCallingContext.spThis.ptr_ = v7;
    if ( v7 )
      _InterlockedIncrement(&v7->refcount_);
    dwCallingContext.newRect = *prcNewWorkArea;
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_a85382c66f413d75abcf84d1c63c648b___(
            v9,
            v8,
            v10,
            &dwCallingContext);
    if ( dwCallingContext.spThis.ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Release(dwCallingContext.spThis.ptr_);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xBC1u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v11);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Release(v7);
  }
  return 0LL;
}
