/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180309260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A86C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x180308E98 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=9
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnViewEvent(
        FullscreenCXHExperienceManagerBase *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *v9; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v10; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v11; // rbx
  HRESULT v12; // eax
  HRESULT LayoutManager; // eax
  unsigned int v14; // edx
  IFullscreenCloudExperienceManagerNotification *ptr; // rbx
  IFullscreenCloudExperienceManagerNotification_vtbl *v16; // rsi
  unsigned int v17; // eax
  HRESULT v18; // eax
  IFullscreenCloudExperienceManagerNotification *v19; // rbx
  IFullscreenCloudExperienceManagerNotification_vtbl *v20; // rdi
  unsigned int v21; // eax
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *p_m_ntUserViewWrapper; // rsi
  INtUserViewWrapper *v23; // rcx
  HRESULT v24; // eax
  INtUserViewWrapper *v25; // rdi
  INtUserViewWrapper_vtbl *v26; // rbx
  unsigned int v27; // eax
  HRESULT v28; // eax
  HRESULT v29; // eax
  HWND__ *m_ptr; // rcx
  void *handle; // rcx
  HRESULT v32; // eax
  Microsoft::WRL::ComPtr<IFullscreenCloudExperienceManagerNotification> subscriber; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+38h] [rbp-41h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > handler; // [rsp+48h] [rbp-31h] BYREF
  __int128 lockShared; // [rsp+50h] [rbp-29h] OVERLAPPED
  _BYTE v38[24]; // [rsp+60h] [rbp-19h]
  __int64 v39; // [rsp+78h] [rbp-1h]
  tagRECT workArea; // [rsp+80h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v39 = -2LL;
  v5 = args->get_EventType(args, &eventType);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x90u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v5);
    return v6;
  }
  if ( eventType )
  {
    if ( eventType == ViewEventType_ViewDestroyed )
    {
      ((void (__fastcall *)(FullscreenCXHExperienceManagerBase *))this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable[1].QueryInterface)(this);
      subscriber.ptr_ = 0LL;
      AcquireSRWLockShared(&this->m_subscriberLock.m_lock);
      *(_QWORD *)&lockShared = &this->m_subscriberLock;
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&subscriber,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_subscriber);
      if ( this != (FullscreenCXHExperienceManagerBase *)-160LL )
        ReleaseSRWLockShared(&this->m_subscriberLock.m_lock);
      if ( subscriber.ptr_ )
      {
        v29 = subscriber.ptr_->OnExperienceExit(subscriber.ptr_);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xBFu,
            "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            v29);
      }
      m_ptr = this->m_altTabProxyHwnd.m_ptr;
      if ( m_ptr )
      {
        this->m_altTabProxyHwnd.m_ptr = 0LL;
        PostMessageW(m_ptr, 0x10u, 0LL, 0LL);
      }
      handle = this->m_quitEvent.handle_;
      if ( handle )
        SetEvent(handle);
      clientWindowState.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
      v32 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
      v6 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xD0u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&subscriber);
        return v6;
      }
      ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))clientWindowState.ptr_->remove_ClientWindowReadyForPresentationChanged)(
        clientWindowState.ptr_,
        this->m_tokenPresentationReady.value);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&subscriber);
    }
  }
  else
  {
    clientWindowState.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
    v8 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x94u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v8);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
      return v6;
    }
    *(_QWORD *)&lockShared = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
    DWORD2(lockShared) = 0;
    *(_QWORD *)v38 = this;
    *(_OWORD *)&v38[8] = lockShared;
    v9 = 0LL;
    v10 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v10);
      v11[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)v38;
      v11[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl **)&v38[16];
      v11->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_68ebac9e85f4cb9ea476c7f7d79c5b39___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_vftable_;
      v9 = v11;
    }
    handler.ptr_ = v9;
    v12 = clientWindowState.ptr_->add_ClientWindowReadyForPresentationChanged(
            clientWindowState.ptr_,
            v9,
            &this->m_tokenPresentationReady);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x98u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v12);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
      goto LABEL_35;
    }
    subscriber.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(this, (IImmersiveLayout **)&subscriber);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 156;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        LayoutManager);
LABEL_33:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
      goto LABEL_34;
    }
    if ( !this->m_layoutCookie )
    {
      ptr = subscriber.ptr_;
      v16 = subscriber.ptr_->__vftable;
      v17 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))this->gap28)(this);
      v18 = ((__int64 (__fastcall *)(IFullscreenCloudExperienceManagerNotification *, _QWORD, unsigned __int64, unsigned int *))v16[1].QueryInterface)(
              ptr,
              v17,
              (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL),
              &this->m_layoutCookie);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x9Fu,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v18);
    }
    v19 = subscriber.ptr_;
    v20 = subscriber.ptr_->__vftable;
    v21 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))this->gap28)(this);
    LayoutManager = ((__int64 (__fastcall *)(IFullscreenCloudExperienceManagerNotification *, _QWORD, tagRECT *))v20[1].Release)(
                      v19,
                      v21,
                      &workArea);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 164;
      goto LABEL_32;
    }
    AcquireSRWLockExclusive(&this->m_viewWrapperLock.m_lock);
    *(_QWORD *)&lockShared = &this->m_viewWrapperLock;
    p_m_ntUserViewWrapper = &this->m_ntUserViewWrapper;
    v23 = this->m_ntUserViewWrapper.ptr_;
    if ( v23 )
    {
      p_m_ntUserViewWrapper->ptr_ = 0LL;
      v23->Release(v23);
    }
    v24 = view->QueryInterface(
            view,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            (void **)&this->m_ntUserViewWrapper.ptr_);
    v6 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA7u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v24);
      if ( this != (FullscreenCXHExperienceManagerBase *)-192LL )
        ReleaseSRWLockExclusive(&this->m_viewWrapperLock.m_lock);
      goto LABEL_33;
    }
    if ( this != (FullscreenCXHExperienceManagerBase *)-192LL )
      ReleaseSRWLockExclusive(&this->m_viewWrapperLock.m_lock);
    LayoutManager = p_m_ntUserViewWrapper->ptr_->SetPosition(p_m_ntUserViewWrapper->ptr_, &workArea);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 169;
      goto LABEL_32;
    }
    v25 = p_m_ntUserViewWrapper->ptr_;
    v26 = p_m_ntUserViewWrapper->ptr_->__vftable;
    v27 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))this->gap28)(this);
    LayoutManager = v26->SetWindowBand(v25, v27);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 170;
      goto LABEL_32;
    }
    LayoutManager = view->Navigate(view, NavigationLevel_Visible);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 173;
      goto LABEL_32;
    }
    v28 = ((__int64 (__fastcall *)(FullscreenCXHExperienceManagerBase *))this->__vecDelDtor)(this);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xB0u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v28);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
  }
  return 0LL;
}
