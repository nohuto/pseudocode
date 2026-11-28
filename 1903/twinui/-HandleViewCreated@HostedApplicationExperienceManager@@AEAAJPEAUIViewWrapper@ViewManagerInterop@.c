/*
 * XREFs of ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180136210
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180137970 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18004CB9C (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180060180 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800A8678 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft_ea_1800A8678.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A86C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180131644 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInt.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180131A50 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801325A0 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1HandleViewCreated@ApplicationHostTelemetry@@QEAA@XZ @ 0x180132C78 (--1HandleViewCreated@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180135230 (-BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x180135988 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 *     ?StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QEAAXXZ @ 0x18013837C (-StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013867C (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801398D0 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180139AB4 (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewMa.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=14
__int64 __fastcall HostedApplicationExperienceManager::HandleViewCreated(
        HostedApplicationExperienceManager *this,
        _RTL_SRWLOCK *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  char v6; // r12
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  HRESULT (__fastcall *v12)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  HRESULT v13; // eax
  const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *v14; // r13
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v15; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT v19; // eax
  HRESULT v20; // eax
  unsigned int v21; // edx
  HRESULT v22; // eax
  HRESULT v23; // eax
  HostedApplicationExperienceManager *v24; // rcx
  unsigned int v25; // edx
  HRESULT started; // eax
  HRESULT v27; // eax
  unsigned int v28; // edx
  IImmersiveWindowManager *ptr; // rbx
  PCWSTR StringRawBuffer; // rax
  HRESULT v31; // edx
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> isShellExperience; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> hostedAppClientWindowState; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HString appId; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplication> hostedApp; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+60h] [rbp-A8h] BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > handler; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v42[24]; // [rsp+80h] [rbp-88h] OVERLAPPED BYREF
  std::_Ref_count_base *v43; // [rsp+98h] [rbp-70h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+A0h] [rbp-68h] BYREF
  wil::srwlock *p_m_lock; // [rsp+A8h] [rbp-60h]
  HWND__ *windowUnused; // [rsp+B0h] [rbp-58h]
  wil::details::ScopeExitFn<<lambda_e511af61f21f6ff640a6aa7978754ad2> > closeOnFailure; // [rsp+B8h] [rbp-50h] BYREF
  tagRECT rc; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v50; // [rsp+E0h] [rbp-28h] BYREF
  ApplicationHostTelemetry::HandleViewCreated activity; // [rsp+100h] [rbp-8h] BYREF
  HostedApplicationExperienceManager *retaddr; // [rsp+290h] [rbp+188h]

  windowUnused = (HWND__ *)-2LL;
  exclusiveLock.m_ptr = view;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "HandleViewCreated",
    (bool)args);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ApplicationHostTelemetry::HandleViewCreated::`vftable';
  ApplicationHostTelemetry::HandleViewCreated::StartActivity((ApplicationHostTelemetry::HandleViewCreated *)&activity.m_callbackHolder);
  *(_QWORD *)&closeOnFailure.m_shouldRun = view;
  v6 = 1;
  LOBYTE(rc.left) = 1;
  v7 = 0LL;
  callbackMarshaled.m_marshal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callbackMarshaled);
  v8 = args->get_EventContext(args, (Windows::Foundation::Collections::IPropertySet **)&callbackMarshaled);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3B1u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v8);
    goto LABEL_58;
  }
  handler.ptr_ = (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *)callbackMarshaled.m_marshal.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&handler);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v50,
    (const wchar_t **)&c_ActivationContextIdPropertyKey,
    v10);
  v13 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&handler,
          *(HSTRING__ **)(v11 + 24),
          v12,
          (HSTRING__ **)&callback);
  v9 = v13;
  if ( v13 >= 0 )
  {
    propertySetHelper.m_propSet.ptr_ = 0LL;
    AcquireSRWLockExclusive(&this->m_lock.m_lock);
    p_m_lock = &this->m_lock;
    HostedApplicationExperienceManager::GetContextForId(
      this,
      (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&v42[16],
      (unsigned int)callback.ptr_);
    v14 = *(const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> **)&v42[16];
    if ( !*(_QWORD *)&v42[16] )
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3BBu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        -2147023728);
LABEL_14:
      if ( v43 )
        std::_Ref_count_base::_Decref(v43);
      if ( this != (HostedApplicationExperienceManager *)-208LL )
        ReleaseSRWLockExclusive(&this->m_lock.m_lock);
      goto LABEL_56;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
      (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)(*(_QWORD *)&v42[16] + 40LL),
      (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)view);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(
      (Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *)&propertySetHelper,
      v14 + 1);
    *(_QWORD *)v42 = HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged;
    *(_DWORD *)&v42[8] = 0;
    v50.header_.Reserved.Reserved1 = this;
    *(_OWORD *)&v50.header_.Reserved.Reserved2[8] = *(_OWORD *)v42;
    v15 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v15);
      v16[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&v50.header_.Reserved.Reserved1;
      v16[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl **)&v50.header_.Reserved.Reserved2[16];
      v16->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_68ebac9e85f4cb9ea476c7f7d79c5b39___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_vftable_;
      v7 = v16;
    }
    *(_QWORD *)v42 = v7;
    appId.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appId);
    v17 = (*(__int64 (__fastcall **)(_RTL_SRWLOCK *, GUID *, Microsoft::WRL::Wrappers::HString *))view->Ptr)(
            view,
            &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
            &appId);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 972;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appId);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v42);
      goto LABEL_14;
    }
    v17 = (*(__int64 (__fastcall **)(HSTRING__ *, Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *, const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *))(*(_QWORD *)appId.hstr_ + 80LL))(
            appId.hstr_,
            v7,
            v14 + 7);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 973;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appId);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v42);
    if ( v43 )
      std::_Ref_count_base::_Decref(v43);
    if ( this != (HostedApplicationExperienceManager *)-208LL )
      ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    propertySet.ptr_ = 0LL;
    *(_QWORD *)v42 = this->m_privilegedWindowOwnershipOperations.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySet);
    v19 = Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
            (IHostedApplication **)&propertySet,
            (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&exclusiveLock,
            (IPrivilegedWindowOwnershipOperations **)v42);
    v9 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3D5u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v19);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySet);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetHelper);
      goto LABEL_57;
    }
    isShellExperience.ptr_ = 0LL;
    v20 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
            (CMarshaledInterface *)&propertySetHelper,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> >)&isShellExperience);
    v9 = v20;
    if ( v20 < 0 )
    {
      v21 = 983;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v20);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isShellExperience);
      goto LABEL_55;
    }
    v20 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, Windows::Foundation::Collections::IPropertySet *))isShellExperience.ptr_->__vftable[1].GetDefaultApplication)(
            isShellExperience.ptr_,
            propertySet.ptr_);
    v9 = v20;
    if ( v20 < 0 )
    {
      v21 = 984;
      goto LABEL_28;
    }
    LODWORD(hostedAppClientWindowState.ptr_) = 0;
    v22 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> *))isShellExperience.ptr_->__vftable[2].Release)(
            isShellExperience.ptr_,
            &hostedAppClientWindowState);
    if ( v22 >= 0 )
    {
      if ( LODWORD(hostedAppClientWindowState.ptr_) )
      {
        HostedApplicationExperienceManager::BoostViewPriority(
          retaddr,
          (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)view);
        AcquireSRWLockExclusive(&this->m_lock.m_lock);
        p_m_lock = &this->m_lock;
        HostedApplicationExperienceManager::GetContextForId(
          this,
          (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&v42[16],
          (unsigned int)callback.ptr_);
        if ( *(_QWORD *)&v42[16] )
          *(_BYTE *)(*(_QWORD *)&v42[16] + 65LL) = 1;
        if ( v43 )
          std::_Ref_count_base::_Decref(v43);
        if ( this != (HostedApplicationExperienceManager *)-208LL )
          ReleaseSRWLockExclusive(&this->m_lock.m_lock);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3DBu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v22);
    }
    HIDWORD(hostedAppClientWindowState.ptr_) = 0;
    v23 = isShellExperience.ptr_->__vftable[2].GetMobodyApplication(
            isShellExperience.ptr_,
            (IImmersiveApplication **)((char *)&hostedAppClientWindowState.ptr_ + 4));
    v24 = retaddr;
    if ( v23 >= 0 )
    {
      if ( !HIDWORD(hostedAppClientWindowState.ptr_)
        || (started = HostedApplicationExperienceManager::_StartActivationTimeoutPolicy(
                        this,
                        (unsigned int)callback.ptr_,
                        (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)view),
            started >= 0)
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x3EDu,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              started),
            v23 = HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(this, (unsigned int)callback.ptr_),
            v24 = retaddr,
            v23 >= 0) )
      {
LABEL_45:
        hostedApp.ptr_ = 0LL;
        WindowsDeleteString(0LL);
        hostedApp.ptr_ = 0LL;
        v27 = (*((__int64 (__fastcall **)(_RTL_SRWLOCK *, Microsoft::WRL::ComPtr<IHostedApplication> *))view->Ptr + 7))(
                view,
                &hostedApp);
        v9 = v27;
        if ( v27 >= 0 )
        {
          *(_QWORD *)&rc.right = 0LL;
          v49 = 0LL;
          ptr = isShellExperience.ptr_;
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)hostedApp.ptr_, 0LL);
          v27 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, PCWSTR, int *))ptr->GetMobodyApplication)(
                  ptr,
                  StringRawBuffer,
                  &rc.right);
          v9 = v27;
          if ( v27 >= 0 )
          {
            v27 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, const unsigned __int16 *, _QWORD, wil::details::ScopeExitFn<<lambda_e511af61f21f6ff640a6aa7978754ad2> > *))isShellExperience.ptr_->GetDefaultApplication)(
                    isShellExperience.ptr_,
                    pszStatus,
                    0LL,
                    &closeOnFailure);
            v9 = v27;
            if ( v27 >= 0 )
            {
              v6 = 0;
              wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
                v31);
              v9 = 0;
              goto LABEL_53;
            }
            v28 = 1025;
          }
          else
          {
            v28 = 1017;
          }
        }
        else
        {
          v28 = 1015;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v27);
LABEL_53:
        WindowsDeleteString((HSTRING)hostedApp.ptr_);
        hostedApp.ptr_ = 0LL;
        goto LABEL_54;
      }
      v25 = 1007;
    }
    else
    {
      v25 = 1002;
    }
    wil::details::in1diag3::_Log_Hr(
      v24,
      v25,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v23);
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3B4u,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v13);
LABEL_57:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&handler);
LABEL_58:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callbackMarshaled);
  if ( v6 )
    (*((void (__fastcall **)(_RTL_SRWLOCK *, _QWORD))view->Ptr + 49))(view, 0LL);
  ApplicationHostTelemetry::HandleViewCreated::~HandleViewCreated((ApplicationHostTelemetry::HandleViewCreated *)&activity.m_callbackHolder);
  return v9;
}
