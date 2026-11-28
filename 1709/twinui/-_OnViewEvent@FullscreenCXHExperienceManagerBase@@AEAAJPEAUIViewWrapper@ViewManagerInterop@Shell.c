/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18033E8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1800E1888 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015E278 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x18033E594 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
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
  HRESULT v23; // eax
  INtUserViewWrapper *v24; // rdi
  INtUserViewWrapper_vtbl *v25; // rbx
  unsigned int v26; // eax
  HRESULT v27; // eax
  HRESULT v28; // eax
  void *handle; // rcx
  HRESULT v30; // eax
  Microsoft::WRL::ComPtr<IFullscreenCloudExperienceManagerNotification> subscriber; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+38h] [rbp-41h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > handler; // [rsp+48h] [rbp-31h] BYREF
  __int128 lockShared; // [rsp+50h] [rbp-29h] OVERLAPPED
  _BYTE v36[24]; // [rsp+60h] [rbp-19h]
  __int64 v37; // [rsp+78h] [rbp-1h]
  tagRECT workArea; // [rsp+80h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v37 = -2LL;
  v5 = args->get_EventType(args, &eventType);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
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
      ((void (__fastcall *)(FullscreenCXHExperienceManagerBase *))this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable[1].QueryInterface)(this);
      subscriber.ptr_ = 0LL;
      AcquireSRWLockShared(&this->m_subscriberLock.m_lock);
      *(_QWORD *)&lockShared = &this->m_subscriberLock;
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&subscriber,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_subscriber);
      if ( this != (FullscreenCXHExperienceManagerBase *)-168LL )
        ReleaseSRWLockShared(&this->m_subscriberLock.m_lock);
      if ( subscriber.ptr_ )
      {
        v28 = subscriber.ptr_->OnExperienceExit(subscriber.ptr_);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xBFu,
            "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            v28);
      }
      wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
        &this->m_altTabProxyHwnd,
        0LL);
      handle = this->m_quitEvent.handle_;
      if ( handle )
        SetEvent(handle);
      clientWindowState.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
      v30 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
      v6 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xC9u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&subscriber);
        return v6;
      }
      ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))clientWindowState.ptr_->remove_ClientWindowReadyForPresentationChanged)(
        clientWindowState.ptr_,
        this->m_tokenPresentationReady.value);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&subscriber);
    }
  }
  else
  {
    clientWindowState.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
    v8 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x94u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v8);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
      return v6;
    }
    *(_QWORD *)&lockShared = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
    DWORD2(lockShared) = 0;
    *(_QWORD *)v36 = this;
    *(_OWORD *)&v36[8] = lockShared;
    v9 = 0LL;
    v10 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v10);
      v11[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)v36;
      v11[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl **)&v36[16];
      v11->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_ff68ee85d54bb97e80f3271fa3780881___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::_vftable_;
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
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x98u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v12);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
      goto LABEL_32;
    }
    subscriber.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(this, (IImmersiveLayout **)&subscriber);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 156;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        LayoutManager);
LABEL_30:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
      goto LABEL_31;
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
      goto LABEL_29;
    }
    AcquireSRWLockExclusive(&this->m_viewWrapperLock.m_lock);
    *(_QWORD *)&lockShared = &this->m_viewWrapperLock;
    p_m_ntUserViewWrapper = &this->m_ntUserViewWrapper;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_ntUserViewWrapper);
    v23 = view->QueryInterface(
            view,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            (void **)&this->m_ntUserViewWrapper.ptr_);
    v6 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA7u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v23);
      if ( this != (FullscreenCXHExperienceManagerBase *)-200LL )
        ReleaseSRWLockExclusive(&this->m_viewWrapperLock.m_lock);
      goto LABEL_30;
    }
    if ( this != (FullscreenCXHExperienceManagerBase *)-200LL )
      ReleaseSRWLockExclusive(&this->m_viewWrapperLock.m_lock);
    LayoutManager = p_m_ntUserViewWrapper->ptr_->SetPosition(p_m_ntUserViewWrapper->ptr_, &workArea);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 169;
      goto LABEL_29;
    }
    v24 = p_m_ntUserViewWrapper->ptr_;
    v25 = p_m_ntUserViewWrapper->ptr_->__vftable;
    v26 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))this->gap28)(this);
    LayoutManager = v25->SetWindowBand(v24, v26);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 170;
      goto LABEL_29;
    }
    LayoutManager = view->Navigate(view, NavigationLevel_Visible);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 173;
      goto LABEL_29;
    }
    v27 = ((__int64 (__fastcall *)(FullscreenCXHExperienceManagerBase *))this->__vecDelDtor)(this);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xB0u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v27);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&subscriber);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
  }
  return 0LL;
}
