/*
 * XREFs of ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18022A248
 * Callers:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180227AB0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x18005440C (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087D74 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A86C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9238 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_074356edb2a7ba011f5805cd99c0b22b_::_lambda_074356edb2a7ba011f5805cd99c0b22b_ @ 0x1802254D8 (_lambda_074356edb2a7ba011f5805cd99c0b22b_--_lambda_074356edb2a7ba011f5805cd99c0b22b_.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_074356edb2a7ba011f5805cd99c0b22b___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_074356edb2a7ba011f5805cd99c0b22b___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___ @ 0x180225820 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180225820.c)
 *     _lambda_074356edb2a7ba011f5805cd99c0b22b_::__lambda_074356edb2a7ba011f5805cd99c0b22b_ @ 0x1802258F4 (_lambda_074356edb2a7ba011f5805cd99c0b22b_--__lambda_074356edb2a7ba011f5805cd99c0b22b_.c)
 *     ??1WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180225CF8 (--1WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     _lambda_74cba1598c74e9964b4ff60781bad054_::operator() @ 0x180226210 (_lambda_74cba1598c74e9964b4ff60781bad054_--operator().c)
 *     ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@Z @ 0x1802281D4 (-StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=10
__int64 __fastcall CSingleViewShellExperience::WaitForWindowReadyForPresentation(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  __int64 value; // rdi
  ShellExperienceHelpers::NavigationLevelOverrideHelper *p_navLevelOverrideHelper; // r12
  Windows::Internal::Shell::ViewManagerInterop::NavigationLevel m_overriddenNavLevel; // esi
  unsigned int ptr; // r15d
  const wchar_t *StringRawBuffer; // r14
  const wchar_t *v8; // rbx
  bool v9; // r8
  char v10; // si
  HRESULT v11; // eax
  int v12; // ebx
  HRESULT v13; // eax
  HRESULT v14; // ebx
  HRESULT v15; // eax
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *v16; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v17; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdi
  IImmersiveWindowManager *v21; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v22; // rax
  IImmersiveWindowManager *v23; // rax
  HRESULT v24; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> startingNavigationLevel; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  CMarshaledInterface marshaledHandler; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::WeakRef weakRef; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> spClientWindowState; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> p; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> > p_8[2]; // [rsp+70h] [rbp-98h] OVERLAPPED BYREF
  wil::details::ScopeExitFn<<lambda_6914baa2bbb41478f35591fe55a15932> > stopActivityOnExit; // [rsp+80h] [rbp-88h] BYREF
  char v33; // [rsp+98h] [rbp-70h]
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation activity; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::WRL::WeakRef v35; // [rsp+1E8h] [rbp+E0h] BYREF
  void *retaddr; // [rsp+370h] [rbp+268h]

  activity.__vftable = (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation_vtbl *)-2LL;
  LODWORD(startingNavigationLevel.ptr_) = options;
  LODWORD(marshaledHandler.m_marshal.ptr_) = -1;
  this->_viewWrapper.ptr_->get_NavigationLevel(
    this->_viewWrapper.ptr_,
    (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel *)&marshaledHandler);
  value = this->_presentationReadyToken.value;
  p_navLevelOverrideHelper = &this->_navLevelOverrideHelper;
  m_overriddenNavLevel = this->_navLevelOverrideHelper.m_overriddenNavLevel;
  ptr = (unsigned int)marshaledHandler.m_marshal.ptr_;
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v8 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "WaitForWindowReadyForPresentation",
    v9);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StartActivity(
    (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&activity.m_callbackHolder,
    v8,
    StringRawBuffer,
    ptr,
    m_overriddenNavLevel != NavigationLevel_Closed,
    value != 0,
    this->_isSessionIdle);
  p_8[0].ptr_ = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> *)&activity.m_callbackHolder;
  p_8[1].ptr_ = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> *)this;
  *(_OWORD *)&stopActivityOnExit.m_exitFunctor.__this = *(_OWORD *)&p_8[0].ptr_;
  v10 = 1;
  v33 = 1;
  p.ptr_ = 0LL;
  v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
          (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->_viewWrapper,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&p);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x308u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v11);
    goto LABEL_24;
  }
  if ( p_navLevelOverrideHelper->m_overriddenNavLevel )
  {
    p_navLevelOverrideHelper->m_overriddenNavLevel = NavigationLevel_Visible;
  }
  else
  {
    v13 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(
            &this->_navLevelOverrideHelper,
            this->_viewWrapper.ptr_,
            NavigationLevel_Visible);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x80u,
        "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
        v13);
      goto LABEL_8;
    }
  }
  v14 = 0;
LABEL_8:
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x30Bu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v14);
  if ( ((__int64)startingNavigationLevel.ptr_ & 1) != 0
    || (v12 = this->m_personality.__ptr_.__value_->BringToForeground(this->m_personality.__ptr_.__value_), v12 >= 0)
    || ((__int64)startingNavigationLevel.ptr_ & 4) == 0 )
  {
    if ( !this->_presentationReadyToken.value )
    {
      p_8[0].ptr_ = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> *)this;
      p_8[1].ptr_ = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> *)CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged;
      v16 = 0LL;
      v17 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x20uLL, &std::nothrow);
      v18 = v17;
      if ( v17 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v17);
        v18[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&p_8[0].ptr_;
        v18->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_e2a4807c8e61afd010bc972c5955136a___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_vftable_;
        v16 = (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)v18;
      }
      stopActivityOnExit.m_exitFunctor.activity = v16;
      spClientWindowState.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)this->_weakRefParent.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spClientWindowState);
      weakRef.ptr_ = 0LL;
      LODWORD(startingNavigationLevel.ptr_) = 2;
      p_8[0].ptr_ = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> *)v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&weakRef);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        (CMarshaledInterface::CMarshalStream **)&weakRef,
        &GUID_8cecdf70_ced8_5bc7_84a7_d80615fedcdd,
        (IUnknown **)p_8,
        (MARSHAL_KIND *)&startingNavigationLevel);
      lambda_074356edb2a7ba011f5805cd99c0b22b_::_lambda_074356edb2a7ba011f5805cd99c0b22b_(
        (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v35,
        (CSingleViewShellExperience *const)&spClientWindowState,
        (IWeakReference *)this,
        (const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&weakRef,
        (const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&activity.m_callbackHolder);
      v20 = v19;
      v21 = 0LL;
      v22 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x160uLL, &std::nothrow);
      if ( v22 )
      {
        Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_074356edb2a7ba011f5805cd99c0b22b___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_074356edb2a7ba011f5805cd99c0b22b___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___(
          v22,
          v20);
        v21 = v23;
      }
      startingNavigationLevel.ptr_ = v21;
      lambda_074356edb2a7ba011f5805cd99c0b22b_::__lambda_074356edb2a7ba011f5805cd99c0b22b_((__int64)&v35);
      v24 = p.ptr_->__vftable[2].QueryInterface(
              p.ptr_,
              (const _GUID *const)v21,
              (void **)&this->_presentationReadyToken);
      v12 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x343u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&startingNavigationLevel);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&weakRef);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spClientWindowState);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stopActivityOnExit);
        goto LABEL_24;
      }
      v10 = 0;
      v33 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&startingNavigationLevel);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&weakRef);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spClientWindowState);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stopActivityOnExit);
    }
    v12 = 0;
  }
  else
  {
    v15 = this->_eventHandler->OnSetForegroundFailed(this->_eventHandler, this);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x311u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v15);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&p);
  if ( v10 )
  {
    v33 = 0;
    lambda_74cba1598c74e9964b4ff60781bad054_::operator()((__int64)&stopActivityOnExit.m_exitFunctor.__this);
  }
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::~WaitForWindowReadyForPresentation((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&activity.m_callbackHolder);
  return (unsigned int)v12;
}
