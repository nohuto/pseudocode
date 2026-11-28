/*
 * XREFs of ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x180308110
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000B510 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000B5CC (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019FA78 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802C8AD0 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CredentialResetExperienceManager::DismissView(CredentialResetExperienceManager *this)
{
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *p_m_ntUserViewWrapper; // rdi
  wil::srwlock *p_m_viewWrapperLock; // rbx
  INtUserViewWrapper *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edi
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+48h] [rbp+10h] BYREF

  p_m_ntUserViewWrapper = &this->m_ntUserViewWrapper;
  if ( !this->m_ntUserViewWrapper.ptr_ )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFDu,
      "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      -2147418113);
    return 2147549183LL;
  }
  ntUserViewWrapper.ptr_ = 0LL;
  p_m_viewWrapperLock = &this->m_viewWrapperLock;
  AcquireSRWLockShared(&this->m_viewWrapperLock.m_lock);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(
    &ntUserViewWrapper,
    p_m_ntUserViewWrapper);
  if ( p_m_viewWrapperLock )
    ReleaseSRWLockShared(&p_m_viewWrapperLock->m_lock);
  ptr = ntUserViewWrapper.ptr_;
  v5 = ntUserViewWrapper.ptr_->SetShellCloak(ntUserViewWrapper.ptr_, SSC_CLOAK);
  v6 = v5;
  if ( v5 >= 0 )
  {
    view.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
           &ntUserViewWrapper,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> >)&view);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = view.ptr_->Navigate(view.ptr_, NavigationLevel_Closed);
      v6 = v7;
      if ( v7 >= 0 )
      {
        CredentialResetExperienceManager::s_ReportRunning(0);
        v6 = 0;
        goto LABEL_13;
      }
      v8 = 265;
    }
    else
    {
      v8 = 264;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      v7);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x105u,
    "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
    v5);
LABEL_14:
  ptr->Release(ptr);
  return v6;
}
