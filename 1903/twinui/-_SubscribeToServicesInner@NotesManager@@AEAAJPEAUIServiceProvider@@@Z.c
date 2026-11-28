/*
 * XREFs of ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180062EC8
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18002B9E8 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180049570 (-SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180063B50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x1803000C4 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SubscribeToServicesInner(NotesManager *this, IServiceProvider *pServiceProvider)
{
  CSRWLock *p_m_subscriptionToServicesLock; // rdi
  wchar_t *pszStringData; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> *p_m_viewEventDispatcher; // r12
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx
  HRESULT v8; // eax
  unsigned int v9; // esi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v10; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v11; // rax
  Microsoft::WRL::Details::Dummy v12; // r8
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v13; // rsi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v14; // r13
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *v15; // rsi
  __int64 v16; // rax
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<IApplicationFrameFactory> *p_m_appFrameFactory; // r12
  IApplicationFrameFactory *v19; // rcx
  unsigned int v21; // edx
  unsigned int v22; // edx
  wchar_t *strRef[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h]
  CAutoSRWSharedLock readLock; // [rsp+50h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v24 = -2LL;
  p_m_subscriptionToServicesLock = &this->m_subscriptionToServicesLock;
  readLock._psrwLock = &this->m_subscriptionToServicesLock;
  AcquireSRWLockShared(&this->m_subscriptionToServicesLock.m_SRWLock);
  if ( !pServiceProvider || (pszStringData = this->m_applicationName._pszStringData) == 0LL || !*pszStringData )
  {
    v9 = 0;
    goto LABEL_34;
  }
  if ( this->m_willStickyNotesBeUsingNewApis )
  {
    v8 = NotesManager::_RegisterForApplicationStateChanges(this);
    v9 = v8;
    if ( v8 >= 0 )
    {
LABEL_19:
      if ( p_m_subscriptionToServicesLock )
        ReleaseSRWLockShared(&p_m_subscriptionToServicesLock->m_SRWLock);
      return 0LL;
    }
    v21 = 3103;
    goto LABEL_26;
  }
  p_m_viewEventDispatcher = &this->m_viewEventDispatcher;
  ptr = this->m_viewEventDispatcher.ptr_;
  if ( ptr )
  {
    p_m_viewEventDispatcher->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = pServiceProvider->QueryService(
         pServiceProvider,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (void **)&this->m_viewEventDispatcher);
  v9 = v8;
  if ( v8 < 0 )
  {
    v21 = 3107;
LABEL_26:
    wil::details::in1diag3::Return_Hr(retaddr, v21, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
    goto LABEL_34;
  }
  strRef[0] = (wchar_t *)NotesManager::ViewEventsInvoke;
  LODWORD(strRef[1]) = 0;
  v26.header_.Reserved.Reserved1 = this;
  *(_OWORD *)&v26.header_.Reserved.Reserved2[8] = *(_OWORD *)strRef;
  v10 = 0LL;
  v11 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
  v13 = v11;
  v14 = 0LL;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v11);
    v13[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *)&v26.header_.Reserved.Reserved1;
    v13[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> >_vtbl **)&v26.header_.Reserved.Reserved2[16];
    v13->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_9026dbbd843171cb39adfa220c6a44b1___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::_vftable_;
    v10 = v13;
    v14 = v13;
  }
  strRef[0] = this->m_applicationName._pszStringData;
  v15 = p_m_viewEventDispatcher->ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const wchar_t *const *)strRef, v12);
  v17 = v15->RegisterForViewEvents(v15, v10, *(HSTRING__ **)(v16 + 24), 0LL, &this->m_viewEventDispatcherToken);
  v9 = v17;
  v26.hstr_ = 0LL;
  if ( v17 < 0 )
  {
    v22 = 3113;
  }
  else
  {
    p_m_appFrameFactory = &this->m_appFrameFactory;
    v19 = this->m_appFrameFactory.ptr_;
    if ( v19 )
    {
      p_m_appFrameFactory->ptr_ = 0LL;
      v19->Release(v19);
    }
    v17 = pServiceProvider->QueryService(
            pServiceProvider,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (void **)&this->m_appFrameFactory);
    v9 = v17;
    if ( v17 < 0 )
    {
      v22 = 3115;
    }
    else
    {
      v17 = p_m_appFrameFactory->ptr_->RegisterForFrameEvents(
              p_m_appFrameFactory->ptr_,
              (IApplicationFrameEventHandler *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
              &this->m_frameEventsCookie);
      v9 = v17;
      if ( v17 < 0 )
      {
        v22 = 3116;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_sessionIdleDetector);
        v17 = pServiceProvider->QueryService(
                pServiceProvider,
                &IID_IImmersiveSessionIdleDetector,
                &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                (void **)&this->m_sessionIdleDetector);
        v9 = v17;
        if ( v17 < 0 )
        {
          v22 = 3120;
        }
        else
        {
          v17 = this->m_sessionIdleDetector.ptr_->Register(
                  this->m_sessionIdleDetector.ptr_,
                  (IImmersiveSessionIdleNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer> & -(__int64)(this != 0LL)),
                  &this->m_sessionIdleDetectorCookie);
          v9 = v17;
          if ( v17 >= 0 )
          {
            if ( v14 )
              v10->Release(v10);
            goto LABEL_19;
          }
          v22 = 3122;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(retaddr, v22, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v17);
  if ( v10 )
    v10->Release(v10);
LABEL_34:
  if ( p_m_subscriptionToServicesLock )
    ReleaseSRWLockShared(&p_m_subscriptionToServicesLock->m_SRWLock);
  return v9;
}
