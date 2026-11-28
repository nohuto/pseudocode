/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1801372E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180060180 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180131A50 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801325A0 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ @ 0x180132DB8 (--1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180135AA0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ @ 0x18013857C (-StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013867C (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180139350 (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=24
__int64 __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *windowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *args)
{
  int v6; // eax
  HRESULT v7; // edx
  unsigned int v8; // ebx
  HRESULT v9; // r9d
  unsigned int v10; // edx
  int v11; // eax
  HRESULT v12; // eax
  ICallingProcessInfo *v13; // r15
  std::_Ref_count_base *Rep; // rbx
  HostedApplicationExperienceManager *v15; // rcx
  char v16; // r12
  char Uses; // si
  HRESULT v18; // eax
  HRESULT v19; // eax
  IImmersiveWindowManager *ptr; // rcx
  HRESULT v21; // r9d
  unsigned int v22; // edx
  int v23; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+28h] [rbp-E0h] BYREF
  ICallingProcessInfo *isShellExperience; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> context; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+48h] [rbp-C0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> windowId; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::ScopeExitFn<<lambda_2bad1ed903ad675a794e687bf0f96d66> > closeOnFailure; // [rsp+60h] [rbp-A8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > writeLock; // [rsp+70h] [rbp-98h]
  CRPCTimeout rpcTimeout; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h]
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged activity; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+230h] [rbp+128h]

  v34 = -2LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "OnClientWindowReadyForPresentationChanged",
    (bool)args);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::`vftable';
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::StartActivity((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)&activity.m_callbackHolder);
  v6 = args->get_ReadyForPresentation(args, (unsigned __int8 *)&view);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( !LOBYTE(view.ptr_) )
    {
LABEL_65:
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v7);
      v8 = 0;
      goto LABEL_66;
    }
    v11 = windowState->get_ClientWindow(windowState, (unsigned int *)&callbackMarshaled);
    v8 = v11;
    if ( v11 < 0 )
    {
      v9 = v11;
      v10 = 831;
      goto LABEL_8;
    }
    if ( !LODWORD(callbackMarshaled.m_marshal.ptr_) )
    {
      v8 = -2147023728;
      v9 = -2147023728;
      v10 = 832;
      goto LABEL_8;
    }
    isShellExperience = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&isShellExperience);
    v12 = windowState->QueryInterface(
            windowState,
            &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
            (void **)&isShellExperience);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x343u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v12);
LABEL_63:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&isShellExperience);
      goto LABEL_66;
    }
    v13 = isShellExperience;
    context._Rep = (std::_Ref_count_base *)isShellExperience;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&context._Rep);
    *(_QWORD *)&closeOnFailure.m_shouldRun = v13;
    context._Rep = 0LL;
    LOBYTE(writeLock.m_ptr) = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&context._Rep);
    closeOnFailure.m_exitFunctor.view.ptr_ = 0LL;
    LODWORD(context._Ptr) = 0;
    windowId.ptr_ = 0LL;
    AcquireSRWLockExclusive(&this->m_lock.m_lock);
    *(_QWORD *)&rpcTimeout._dwThreadId = &this->m_lock;
    HostedApplicationExperienceManager::GetContextForView(
      this,
      (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&context._Rep,
      (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)isShellExperience);
    Rep = context._Rep;
    if ( !context._Rep )
    {
      v8 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x358u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        -2147023728);
      if ( callback.ptr_ )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)callback.ptr_);
      if ( this != (HostedApplicationExperienceManager *)-208LL )
        ReleaseSRWLockExclusive(&this->m_lock.m_lock);
      goto LABEL_62;
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(
      (Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *)&closeOnFailure,
      (const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *)&context._Rep->_Uses);
    v16 = (char)Rep[4].__vftable;
    Uses = Rep[5]._Uses;
    if ( BYTE1(Rep[4].__vftable) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(
        v15,
        (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)isShellExperience);
      BYTE1(Rep[4].__vftable) = 0;
    }
    if ( callback.ptr_ )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)callback.ptr_);
    if ( this != (HostedApplicationExperienceManager *)-208LL )
      ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    v18 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
            (CMarshaledInterface *)&closeOnFailure,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> >)&windowId);
    if ( v18 >= 0 )
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)&rpcTimeout._hrCancelEnabled, Uses != 0 ? 1800000 : 1000);
      v19 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *))windowId.ptr_->__vftable[2].Release)(
              windowId.ptr_,
              &context);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x369u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v19);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x366u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v18);
    }
    if ( !LODWORD(context._Ptr) )
    {
      AcquireSRWLockExclusive(&this->m_lock.m_lock);
      *(_QWORD *)&rpcTimeout._dwThreadId = &this->m_lock;
      HostedApplicationExperienceManager::GetContextForView(
        this,
        (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&context._Rep,
        (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)isShellExperience);
      if ( !context._Rep )
      {
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x376u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147023728);
        if ( callback.ptr_ )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)callback.ptr_);
        if ( this != (HostedApplicationExperienceManager *)-208LL )
          ReleaseSRWLockExclusive(&this->m_lock.m_lock);
        goto LABEL_62;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&context._Rep->_Uses);
      if ( callback.ptr_ )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)callback.ptr_);
      if ( this != (HostedApplicationExperienceManager *)-208LL )
        ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    }
    CRPCTimeout::CRPCTimeout((CRPCTimeout *)&rpcTimeout._hrCancelEnabled, Uses != 0 ? 1800000 : 1000);
    ptr = windowId.ptr_;
    if ( LODWORD(context._Ptr) )
    {
      if ( !windowId.ptr_ )
      {
        v8 = -2147418113;
        v21 = -2147418113;
        v22 = 901;
LABEL_60:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v21);
LABEL_61:
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
LABEL_62:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&windowId);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&closeOnFailure);
        LOBYTE(writeLock.m_ptr) = 0;
        ((void (__fastcall *)(ICallingProcessInfo *, _QWORD))v13->__vftable[12].AddRef)(v13, 0LL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&closeOnFailure.m_shouldRun);
        goto LABEL_63;
      }
    }
    else if ( !windowId.ptr_ )
    {
LABEL_64:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
      LOBYTE(writeLock.m_ptr) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&windowId);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&closeOnFailure);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&closeOnFailure.m_shouldRun);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&isShellExperience);
      goto LABEL_65;
    }
    if ( !v16 )
    {
      v23 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _QWORD))windowId.ptr_->__vftable[2].QueryInterface)(
              windowId.ptr_,
              SLODWORD(callbackMarshaled.m_marshal.ptr_));
      v8 = v23;
      if ( v23 < 0 )
      {
        v22 = 909;
LABEL_59:
        v21 = v23;
        goto LABEL_60;
      }
      AcquireSRWLockExclusive(&this->m_lock.m_lock);
      *(_QWORD *)&rpcTimeout._dwThreadId = &this->m_lock;
      HostedApplicationExperienceManager::GetContextForView(
        this,
        (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&context._Rep,
        (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)isShellExperience);
      if ( !context._Rep )
      {
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x392u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147023728);
        if ( callback.ptr_ )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)callback.ptr_);
        if ( this != (HostedApplicationExperienceManager *)-208LL )
          ReleaseSRWLockExclusive(&this->m_lock.m_lock);
        goto LABEL_61;
      }
      LOBYTE(context._Rep[4].__vftable) = 1;
      if ( callback.ptr_ )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)callback.ptr_);
      if ( this != (HostedApplicationExperienceManager *)-208LL )
        ReleaseSRWLockExclusive(&this->m_lock.m_lock);
      ptr = windowId.ptr_;
    }
    v23 = ptr->__vftable[2].AddRef(ptr);
    v8 = v23;
    if ( v23 < 0 )
    {
      v22 = 922;
      goto LABEL_59;
    }
    goto LABEL_64;
  }
  v9 = v6;
  v10 = 826;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v9);
LABEL_66:
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::~OnClientWindowReadyForPresentationChanged((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)&activity.m_callbackHolder);
  return v8;
}
