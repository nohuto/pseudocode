/*
 * XREFs of ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x18033EE18
 * Callers:
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18033D1EC (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E79B8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18033D674 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
        FullscreenCXHExperienceManagerBase *this,
        HWND insertAfter)
{
  wil::srwlock *p_m_viewWrapperLock; // rbx
  INtUserViewWrapper *ptr; // rbx
  INtUserViewWrapper_vtbl *v6; // rdi
  unsigned int v7; // eax
  HRESULT v8; // eax
  unsigned int LastError; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edx
  const char *v12; // r9
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int windowInstanceId; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+80h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+88h] [rbp+20h] BYREF

  ntUserViewWrapper.ptr_ = 0LL;
  p_m_viewWrapperLock = &this->m_viewWrapperLock;
  AcquireSRWLockShared(&this->m_viewWrapperLock.m_lock);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
    &ntUserViewWrapper,
    &this->m_ntUserViewWrapper);
  if ( p_m_viewWrapperLock )
    ReleaseSRWLockShared(&p_m_viewWrapperLock->m_lock);
  ptr = ntUserViewWrapper.ptr_;
  v6 = ntUserViewWrapper.ptr_->__vftable;
  v7 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))this->gap28)(this);
  v8 = v6->SetWindowBand(ptr, v7);
  LastError = v8;
  if ( v8 >= 0 )
  {
    clientWindowState.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            &ntUserViewWrapper,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
    LastError = v10;
    if ( v10 >= 0 )
    {
      v10 = clientWindowState.ptr_->get_ClientWindow(clientWindowState.ptr_, &windowInstanceId);
      LastError = v10;
      if ( v10 >= 0 )
      {
        if ( SetWindowPos((HWND)(int)windowInstanceId, insertAfter, 0, 0, 0, 0, 3u) )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x178u,
                        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
                        v12);
        goto LABEL_13;
      }
      v11 = 372;
    }
    else
    {
      v11 = 369;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v10);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x16Eu,
    "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    v8);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
  return LastError;
}
