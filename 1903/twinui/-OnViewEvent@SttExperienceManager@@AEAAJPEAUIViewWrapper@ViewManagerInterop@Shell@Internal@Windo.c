/*
 * XREFs of ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1803EA000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x180047BE0 (-SetWindowPosition@SttExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800A8678 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft_ea_1800A8678.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A86C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9238 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x1803EAE74 (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     ?clear@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1803EB500 (-clear@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SttExperienceManager::OnViewEvent(
        SttExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *pArgs)
{
  wil::critical_section *p_m_cs; // rsi
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_m_viewWrapper; // r12
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *p_m_appFrameWrapper; // r15
  HRESULT v12; // eax
  unsigned int v13; // ebx
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v15; // eax
  unsigned int v16; // ebx
  HRESULT v17; // eax
  unsigned int v18; // ebx
  HRESULT v19; // eax
  unsigned int v20; // ebx
  IApplicationFrame *v21; // rbx
  HRESULT v22; // eax
  unsigned int v23; // ebx
  HRESULT v24; // eax
  unsigned int v25; // ebx
  HRESULT v26; // eax
  unsigned int v27; // ebx
  HRESULT v28; // eax
  unsigned int v29; // ebx
  HRESULT v30; // eax
  unsigned int v31; // ebx
  HRESULT v32; // eax
  unsigned int v33; // ebx
  HRESULT v34; // eax
  unsigned int v35; // ebx
  HRESULT v36; // eax
  unsigned int v37; // ebx
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *v38; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v39; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v40; // rbx
  HRESULT v41; // eax
  unsigned int v42; // ebx
  HRESULT v43; // eax
  unsigned int v44; // ebx
  HRESULT v45; // eax
  unsigned int v46; // ebx
  HRESULT v47; // eax
  unsigned int v48; // ebx
  const char *v49; // r9
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+20h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+28h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > handler; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v53; // [rsp+38h] [rbp-70h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-68h]
  __int128 v55; // [rsp+48h] [rbp-60h]
  _BYTE v56[24]; // [rsp+58h] [rbp-50h]
  __int64 v57; // [rsp+70h] [rbp-38h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+78h] [rbp-30h]
  void *retaddr; // [rsp+A8h] [rbp+0h]
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+B0h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+C8h] [rbp+20h] BYREF

  v57 = -2LL;
  p_m_cs = &this->m_cs;
  lpCriticalSection = &this->m_cs.m_cs;
  EnterCriticalSection(&this->m_cs.m_cs);
  lock.m_ptr = &p_m_cs->m_cs;
  p_m_viewWrapper = &this->m_viewWrapper;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    &this->m_viewWrapper,
    pView);
  v8 = pArgs->get_EventType(pArgs, &eventType);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xECu,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v8);
    if ( p_m_cs )
      LeaveCriticalSection(&p_m_cs->m_cs);
    return v9;
  }
  if ( eventType )
  {
    if ( eventType == ViewEventType_ViewDestroyed )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_appFrameWrapper);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewWrapper);
      try
      {
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::clear(&this->m_messageReceivedListeners);
      }
      catch ( ... )
      {
        v53 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                0x133u,
                "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                v49);
        if ( lpCriticalSection )
          LeaveCriticalSection(lpCriticalSection);
        return v53;
      }
    }
  }
  else
  {
    p_m_appFrameWrapper = &this->m_appFrameWrapper;
    v12 = this->m_appFrameFactory.ptr_->CreateFrameWithWrapper(
            this->m_appFrameFactory.ptr_,
            (IApplicationFrameWrapper **)&this->m_appFrameWrapper);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF2u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v12);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v13;
    }
    appFrame.ptr_ = 0LL;
    ptr = p_m_appFrameWrapper->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
    v15 = ptr->GetFrame(ptr, &appFrame.ptr_);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF6u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v16;
    }
    v17 = appFrame.ptr_->SetApplicationId(appFrame.ptr_, L"Microsoft.XboxSpeechToTextOverlay_8wekyb3d8bbwe!App", 1);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF9u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v18;
    }
    v19 = appFrame.ptr_->SetChromeOptions(appFrame.ptr_, AFCO_ALL, AFCO_NONE);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFCu,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v20;
    }
    titleBar.ptr_ = 0LL;
    v21 = appFrame.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
    v22 = v21->GetTitleBar(v21, &titleBar.ptr_);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x100u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v23;
    }
    v24 = titleBar.ptr_->SetShowOptions(titleBar.ptr_, TBSO_OVERLAY, TBSO_OVERLAY);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x101u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v25;
    }
    v26 = titleBar.ptr_->SetIsVisible(titleBar.ptr_, 0);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x102u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v27;
    }
    v28 = p_m_appFrameWrapper->ptr_->SetPointerActivationPolicy(p_m_appFrameWrapper->ptr_, PAP_NO_ACTIVATE);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x105u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v29;
    }
    v30 = p_m_appFrameWrapper->ptr_->SetWindowBand(p_m_appFrameWrapper->ptr_, 16u);
    v31 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x108u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v31;
    }
    v32 = p_m_appFrameWrapper->ptr_->SetFramedView(p_m_appFrameWrapper->ptr_, p_m_viewWrapper->ptr_);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x10Bu,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v33;
    }
    v34 = p_m_appFrameWrapper->ptr_->SetSystemVisual(p_m_appFrameWrapper->ptr_, FSV_NONE);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x10Eu,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v35;
    }
    clientWindowState.ptr_ = 0LL;
    v36 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->m_viewWrapper,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
    v37 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x112u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v37;
    }
    *(_QWORD *)&v55 = SttExperienceManager::OnClientWindowReadyForPresentationChanged;
    DWORD2(v55) = 0;
    *(_QWORD *)v56 = this;
    *(_OWORD *)&v56[8] = v55;
    v38 = 0LL;
    v39 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
    v40 = v39;
    if ( v39 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v39);
      v40[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)v56;
      v40[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl **)&v56[16];
      v40->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_68ebac9e85f4cb9ea476c7f7d79c5b39___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_vftable_;
      v38 = v40;
    }
    handler.ptr_ = v38;
    v41 = clientWindowState.ptr_->add_ClientWindowReadyForPresentationChanged(
            clientWindowState.ptr_,
            v38,
            &this->m_presentationReadyToken);
    v42 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x11Cu,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v41);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v42;
    }
    SttExperienceManager::SetWindowPosition(this);
    v43 = p_m_viewWrapper->ptr_->Navigate(p_m_viewWrapper->ptr_, NavigationLevel_Visible);
    v44 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x122u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v43);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v44;
    }
    v45 = p_m_appFrameWrapper->ptr_->SetShellCloak(p_m_appFrameWrapper->ptr_, SFC_UNCLOAK);
    v46 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x123u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v46;
    }
    v47 = SttExperienceManager::TriggerHideAndCloseTimers(this);
    v48 = v47;
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x126u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v48;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
  }
  if ( p_m_cs )
    LeaveCriticalSection(&p_m_cs->m_cs);
  return 0LL;
}
