/*
 * XREFs of _lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator() @ 0x1801342E0
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x1800340DC (-_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131530 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z @ 0x180131730 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerIntero.c)
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x180132E30 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_9b6bcd99d7fd19fdd5cdb34305925ed5_::operator()(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***a1)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *v2; // rbx
  HRESULT v3; // eax
  int v4; // r14d
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> v5; // rcx
  HRESULT (__fastcall *Navigate)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, Windows::Internal::Shell::ViewManagerInterop::NavigationLevel); // rax
  HRESULT v7; // eax
  HRESULT v9; // eax
  INtUserViewWrapper *ptr; // rcx
  void (*Release)(void); // rax
  INtUserViewWrapper *v12; // rcx
  HRESULT v13; // eax
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v14; // rbx
  Microsoft::WRL::ComPtr<IDCompositionVisual> *v15; // rax
  INtUserViewWrapper *v16; // rcx
  INtUserViewWrapper *v17; // rcx
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<IHostedApplication> hostedApp; // [rsp+20h] [rbp-58h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+28h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-48h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22[2]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::ScopeExitFn<<lambda_2f157e379f4b3134b6cc71ed65751345> > closeUnrecoveredView; // [rsp+48h] [rbp-30h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int parentBridgeWindow; // [rsp+80h] [rbp+8h] BYREF
  unsigned int viewId; // [rsp+88h] [rbp+10h] BYREF
  unsigned int viewIdentifier; // [rsp+90h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+98h] [rbp+20h] BYREF

  v22[1] = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)-2LL;
  v2 = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)*a1;
  closeUnrecoveredView.m_exitFunctor.view = v2;
  closeUnrecoveredView.m_shouldRun = 1;
  v3 = v2->ptr_->get_ViewInstanceId(v2->ptr_, &viewId);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50Cu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3);
    v5.ptr_ = v2->ptr_;
    Navigate = v2->ptr_->Navigate;
LABEL_3:
    v7 = Navigate(v5.ptr_, NavigationLevel_Closed);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x508u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v7);
    return (unsigned int)v4;
  }
  viewIdentifier = viewId;
  viewForProperties.ptr_ = 0LL;
  v9 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)*a1,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x516u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v9);
LABEL_8:
    ptr = viewForProperties.ptr_;
    if ( !viewForProperties.ptr_ )
    {
LABEL_11:
      v5.ptr_ = v2->ptr_;
      Navigate = v2->ptr_->Navigate;
      goto LABEL_3;
    }
    viewForProperties.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
LABEL_10:
    Release();
    goto LABEL_11;
  }
  parentBridgeWindow = 0;
  v4 = viewForProperties.ptr_->GetLightweightProperty(
         viewForProperties.ptr_,
         L"HAEM_ParentBridgeWindow",
         &parentBridgeWindow);
  if ( v4 < 0 )
  {
    v12 = viewForProperties.ptr_;
    if ( !viewForProperties.ptr_ )
      goto LABEL_11;
    viewForProperties.ptr_ = 0LL;
    Release = (void (*)(void))v12->Release;
    goto LABEL_10;
  }
  lock.m_ptr = (_RTL_SRWLOCK *)parentBridgeWindow;
  hostedApp.ptr_ = 0LL;
  SRWLock = (PSRWLOCK)a1[1][34];
  v22[0] = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostedApp);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
          &hostedApp.ptr_,
          v22,
          (IPrivilegedWindowOwnershipOperations **)&SRWLock,
          (HWND__ **)&lock);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x51Fu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostedApp);
    goto LABEL_8;
  }
  v14 = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)(a1[1] + 31);
  v22[0] = v14;
  SRWLock = (PSRWLOCK)v14;
  AcquireSRWLockExclusive((PSRWLOCK)v14);
  try
  {
    lock.m_ptr = (_RTL_SRWLOCK *)v14;
    v15 = (Microsoft::WRL::ComPtr<IDCompositionVisual> *)std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::operator[](
                                                           (std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>> *)a1[1]
                                                         + 16,
                                                           &viewIdentifier);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      v15,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&hostedApp);
    if ( v14 )
      ReleaseSRWLockExclusive((PSRWLOCK)v14);
    closeUnrecoveredView.m_shouldRun = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostedApp);
  }
  catch ( ... )
  {
    viewIdentifier = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       0x527u,
                       "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
    if ( v22[0] )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostedApp);
    v17 = viewForProperties.ptr_;
    if ( viewForProperties.ptr_ )
    {
      viewForProperties.ptr_ = 0LL;
      v17->Release(v17);
    }
    v18 = closeUnrecoveredView.m_exitFunctor.view->ptr_->Navigate(
            closeUnrecoveredView.m_exitFunctor.view->ptr_,
            NavigationLevel_Closed);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x508u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v18);
    return viewIdentifier;
  }
  v16 = viewForProperties.ptr_;
  if ( viewForProperties.ptr_ )
  {
    viewForProperties.ptr_ = 0LL;
    v16->Release(v16);
  }
  return 0LL;
}
