/*
 * XREFs of ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x180308278
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000B510 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9238 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802C8AD0 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CredentialResetExperienceManager::DismissWindows(CredentialResetExperienceManager *this)
{
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *p_m_ntUserViewWrapper; // rdi
  unsigned int LastError; // ebx
  wil::srwlock *p_m_viewWrapperLock; // rbx
  HRESULT v4; // eax
  unsigned int v5; // edx
  const char *v6; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int windowInstanceId; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+50h] [rbp+18h] BYREF

  p_m_ntUserViewWrapper = &this->m_ntUserViewWrapper;
  if ( !this->m_ntUserViewWrapper.ptr_ )
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD6u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      -2147418113);
    return LastError;
  }
  ntUserViewWrapper.ptr_ = 0LL;
  p_m_viewWrapperLock = &this->m_viewWrapperLock;
  AcquireSRWLockShared(&this->m_viewWrapperLock.m_lock);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(
    &ntUserViewWrapper,
    p_m_ntUserViewWrapper);
  if ( p_m_viewWrapperLock )
    ReleaseSRWLockShared(&p_m_viewWrapperLock->m_lock);
  clientWindowState.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         &ntUserViewWrapper,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
  LastError = v4;
  if ( v4 < 0 )
  {
    v5 = 223;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      v4);
    goto LABEL_13;
  }
  v4 = clientWindowState.ptr_->get_ClientWindow(clientWindowState.ptr_, &windowInstanceId);
  LastError = v4;
  if ( v4 < 0 )
  {
    v5 = 226;
    goto LABEL_9;
  }
  if ( EnumWindows((WNDENUMPROC)lambda_ce6d05fcab00c775ccc752408287cfb9_::_lambda_invoker_cdecl_, (int)windowInstanceId) )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0xF5u,
                  "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
                  v6);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
  if ( ntUserViewWrapper.ptr_ )
    ((void (__fastcall *)(INtUserViewWrapper *, INtUserViewWrapper_vtbl *))ntUserViewWrapper.ptr_->Release)(
      ntUserViewWrapper.ptr_,
      ntUserViewWrapper.ptr_->__vftable);
  return LastError;
}
