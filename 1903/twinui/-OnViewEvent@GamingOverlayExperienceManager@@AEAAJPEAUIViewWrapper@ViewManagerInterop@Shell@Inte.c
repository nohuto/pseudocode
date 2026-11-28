/*
 * XREFs of ?OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800A8140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800A8678 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft_ea_1800A8678.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A86C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A88D8 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800A8BA8 (-SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9238 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall GamingOverlayExperienceManager::OnViewEvent(
        GamingOverlayExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *pArgs)
{
  wil::critical_section *p_m_cs; // rsi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  IApplicationFrameFactory *v10; // rbx
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *v11; // rdi
  HRESULT v12; // eax
  unsigned int v13; // ebx
  IApplicationFrameWrapper *v14; // rbx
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
  unsigned int v43; // r8d
  void *v44; // r9
  unsigned int v45; // r8d
  void *v46; // r9
  HRESULT v47; // eax
  unsigned int v48; // ebx
  HRESULT v49; // eax
  unsigned int v50; // ebx
  HRESULT updated; // eax
  IApplicationFrameFactory *ptr; // rcx
  HRESULT v53; // eax
  unsigned int v54; // edi
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+20h] [rbp-108h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+28h] [rbp-100h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+30h] [rbp-F8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > handler; // [rsp+38h] [rbp-F0h] BYREF
  HWND__ *frameHwnd; // [rsp+40h] [rbp-E8h] BYREF
  tagWINDOWCOMPOSITIONATTRIBDATA wcaData; // [rsp+48h] [rbp-E0h] BYREF
  HRESULT v61; // [rsp+60h] [rbp-C8h]
  HRESULT v62; // [rsp+68h] [rbp-C0h]
  HRESULT v63; // [rsp+70h] [rbp-B8h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp-B0h]
  tagWINDOWCOMPOSITIONATTRIBDATA v65; // [rsp+80h] [rbp-A8h]
  __int128 v66; // [rsp+98h] [rbp-90h]
  _BYTE v67[24]; // [rsp+A8h] [rbp-80h]
  __int64 v68; // [rsp+C0h] [rbp-68h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+C8h] [rbp-60h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_m_viewWrapper; // [rsp+D0h] [rbp-58h]
  void *v71; // [rsp+D8h] [rbp-50h]
  IApplicationFrameWrapper *v72; // [rsp+E0h] [rbp-48h]
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *p_m_appFrameWrapper; // [rsp+E8h] [rbp-40h]
  std::atomic<bool> *p_m_stopPerfThread; // [rsp+F0h] [rbp-38h]
  void *retaddr; // [rsp+128h] [rbp+0h]
  int value; // [rsp+130h] [rbp+8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+148h] [rbp+20h] BYREF

  v68 = -2LL;
  p_m_cs = &this->m_cs;
  lpCriticalSection = &this->m_cs.m_cs;
  EnterCriticalSection(&this->m_cs.m_cs);
  lock.m_ptr = &p_m_cs->m_cs;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    &this->m_viewWrapper,
    pView);
  if ( this->m_appFrameFactory.ptr_ )
  {
    v7 = pArgs->get_EventType(pArgs, &eventType);
    v8 = v7;
    v61 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xAEDu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v7);
      if ( p_m_cs )
        LeaveCriticalSection(&p_m_cs->m_cs);
      return v8;
    }
    else if ( eventType )
    {
      if ( eventType != ViewEventType_ViewDestroyed )
      {
LABEL_5:
        if ( p_m_cs )
          LeaveCriticalSection(&p_m_cs->m_cs);
        return 0LL;
      }
      p_m_viewWrapper = &this->m_viewWrapper;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewWrapper);
      updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(this, 0);
      v62 = updated;
      v71 = retaddr;
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xB44u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          updated);
      if ( this->m_appFrameWrapper.ptr_ )
      {
        ptr = this->m_appFrameFactory.ptr_;
        v72 = this->m_appFrameWrapper.ptr_;
        v53 = ((__int64 (__fastcall *)(IApplicationFrameFactory *))ptr->DestroyFrameWithWrapper)(ptr);
        v54 = v53;
        v63 = v53;
        if ( v53 >= 0 )
        {
          p_m_appFrameWrapper = &this->m_appFrameWrapper;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_appFrameWrapper);
          p_m_stopPerfThread = &this->m_stopPerfThread;
          _InterlockedExchange((volatile __int32 *)&this->m_stopPerfThread, 1);
          goto LABEL_5;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xB49u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v53);
        if ( p_m_cs )
          LeaveCriticalSection(&p_m_cs->m_cs);
        return v54;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xB46u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          -2147467261);
        if ( p_m_cs )
          LeaveCriticalSection(&p_m_cs->m_cs);
        return 2147500035LL;
      }
    }
    else
    {
      v10 = this->m_appFrameFactory.ptr_;
      v11 = &this->m_appFrameWrapper;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_appFrameWrapper);
      v12 = v10->CreateFrameWithWrapper(v10, &this->m_appFrameWrapper.ptr_);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xAF1u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v12);
        if ( p_m_cs )
          LeaveCriticalSection(&p_m_cs->m_cs);
        return v13;
      }
      else
      {
        appFrame.ptr_ = 0LL;
        v14 = v11->ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
        v15 = v14->GetFrame(v14, &appFrame.ptr_);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xAF5u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
          if ( p_m_cs )
            LeaveCriticalSection(&p_m_cs->m_cs);
          return v16;
        }
        else
        {
          v17 = appFrame.ptr_->SetApplicationId(appFrame.ptr_, L"Microsoft.XboxGamingOverlay_8wekyb3d8bbwe!App", 1);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0xAF8u,
              "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              v17);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
            if ( p_m_cs )
              LeaveCriticalSection(&p_m_cs->m_cs);
            return v18;
          }
          else
          {
            v19 = appFrame.ptr_->SetChromeOptions(appFrame.ptr_, AFCO_ALL, AFCO_ALLOW_TRANSPARENT_BACKGROUND);
            v20 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0xAFBu,
                "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                v19);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
              if ( p_m_cs )
                LeaveCriticalSection(&p_m_cs->m_cs);
              return v20;
            }
            else
            {
              titleBar.ptr_ = 0LL;
              v21 = appFrame.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
              v22 = v21->GetTitleBar(v21, &titleBar.ptr_);
              v23 = v22;
              if ( v22 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0xAFFu,
                  "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                  v22);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                if ( p_m_cs )
                  LeaveCriticalSection(&p_m_cs->m_cs);
                return v23;
              }
              else
              {
                v24 = titleBar.ptr_->SetShowOptions(titleBar.ptr_, TBSO_OVERLAY, TBSO_OVERLAY);
                v25 = v24;
                if ( v24 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    0xB00u,
                    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                    v24);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                  if ( p_m_cs )
                    LeaveCriticalSection(&p_m_cs->m_cs);
                  return v25;
                }
                else
                {
                  v26 = titleBar.ptr_->SetIsVisible(titleBar.ptr_, 0);
                  v27 = v26;
                  if ( v26 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      0xB01u,
                      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                      v26);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                    if ( p_m_cs )
                      LeaveCriticalSection(&p_m_cs->m_cs);
                    return v27;
                  }
                  else
                  {
                    v28 = v11->ptr_->SetPointerActivationPolicy(v11->ptr_, PAP_NO_ACTIVATE);
                    v29 = v28;
                    if ( v28 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        0xB04u,
                        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                        v28);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                      if ( p_m_cs )
                        LeaveCriticalSection(&p_m_cs->m_cs);
                      return v29;
                    }
                    else
                    {
                      v30 = v11->ptr_->SetWindowBand(v11->ptr_, 4u);
                      v31 = v30;
                      if ( v30 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          0xB07u,
                          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                          v30);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                        if ( p_m_cs )
                          LeaveCriticalSection(&p_m_cs->m_cs);
                        return v31;
                      }
                      else
                      {
                        v32 = v11->ptr_->SetFramedView(v11->ptr_, this->m_viewWrapper.ptr_);
                        v33 = v32;
                        if ( v32 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            0xB0Au,
                            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                            v32);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                          if ( p_m_cs )
                            LeaveCriticalSection(&p_m_cs->m_cs);
                          return v33;
                        }
                        else
                        {
                          v34 = v11->ptr_->SetSystemVisual(v11->ptr_, FSV_NONE);
                          v35 = v34;
                          if ( v34 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              0xB0Du,
                              "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                              v34);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                            if ( p_m_cs )
                              LeaveCriticalSection(&p_m_cs->m_cs);
                            return v35;
                          }
                          else
                          {
                            clientWindowState.ptr_ = 0LL;
                            v36 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                                    (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->m_viewWrapper,
                                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
                            v37 = v36;
                            if ( v36 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                0xB11u,
                                "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                                v36);
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                              if ( p_m_cs )
                                LeaveCriticalSection(&p_m_cs->m_cs);
                              return v37;
                            }
                            else
                            {
                              *(_QWORD *)&v66 = GamingOverlayExperienceManager::OnClientWindowReadyForPresentationChanged;
                              DWORD2(v66) = 0;
                              *(_QWORD *)v67 = this;
                              *(_OWORD *)&v67[8] = v66;
                              v38 = 0LL;
                              v39 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
                              v40 = v39;
                              if ( v39 )
                              {
                                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v39);
                                v40[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)v67;
                                v40[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl **)&v67[16];
                                v40->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_15ca013b48e3b11a6b0c6d8b3c97dcc3___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_vftable_;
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
                                  0xB1Bu,
                                  "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                                  v41);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                                if ( p_m_cs )
                                  LeaveCriticalSection(&p_m_cs->m_cs);
                                return v42;
                              }
                              else
                              {
                                frameHwnd = 0LL;
                                appFrame.ptr_->GetFrameWindow(appFrame.ptr_, &frameHwnd);
                                if ( frameHwnd )
                                {
                                  value = 1;
                                  wcaData.Attrib = WCA_EXCLUDED_FROM_DDA;
                                  wcaData.pvData = &value;
                                  wcaData.cbData = 4;
                                  if ( !SetWindowCompositionAttribute(
                                          (IPrivilegedPresentationOperations *)frameHwnd,
                                          (HWND__ *)&wcaData,
                                          v43,
                                          v44,
                                          (unsigned int)appFrame.ptr_) )
                                    wil::details::in1diag3::_Log_GetLastError(
                                      retaddr,
                                      0xB2Au,
                                      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp");
                                  v65.Attrib = WCA_PASSIVEUPDATEMODE;
                                  v65.pvData = &value;
                                  v65.cbData = 4;
                                  wcaData = v65;
                                  if ( !SetWindowCompositionAttribute(
                                          (IPrivilegedPresentationOperations *)frameHwnd,
                                          (HWND__ *)&wcaData,
                                          v45,
                                          v46,
                                          (unsigned int)appFrame.ptr_) )
                                    wil::details::in1diag3::_Log_GetLastError(
                                      retaddr,
                                      0xB35u,
                                      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp");
                                }
                                v47 = GamingOverlayExperienceManager::SetInitialWindowPosition(this);
                                v48 = v47;
                                if ( v47 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    0xB39u,
                                    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                                    v47);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                                  if ( p_m_cs )
                                    LeaveCriticalSection(&p_m_cs->m_cs);
                                  return v48;
                                }
                                else
                                {
                                  v49 = this->m_viewWrapper.ptr_->Navigate(
                                          this->m_viewWrapper.ptr_,
                                          NavigationLevel_Visible);
                                  v50 = v49;
                                  if ( v49 >= 0 )
                                  {
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                                    goto LABEL_5;
                                  }
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    0xB3Cu,
                                    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                                    v49);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&handler);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
                                  if ( p_m_cs )
                                    LeaveCriticalSection(&p_m_cs->m_cs);
                                  return v50;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAEAu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147467261);
    if ( p_m_cs )
      LeaveCriticalSection(&p_m_cs->m_cs);
    return 2147500035LL;
  }
}
