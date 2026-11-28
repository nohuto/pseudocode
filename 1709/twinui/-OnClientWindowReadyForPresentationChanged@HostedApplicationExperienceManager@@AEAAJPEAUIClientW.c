/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180180BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18015F630 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017D668 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017DA30 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ @ 0x18017DF4C (--1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18017FA54 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ @ 0x180181A28 (-StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180181AF4 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801825F0 (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *windowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *args)
{
  HRESULT v6; // eax
  HRESULT v7; // edx
  unsigned int v8; // ebx
  unsigned int v9; // edx
  HRESULT v10; // eax
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // r15
  CMarshaledInterface::CMarshalStream *v12; // rsi
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v13; // rbx
  HostedApplicationExperienceManager *v14; // rcx
  bool setHostedAppWindowCalled; // si
  HRESULT v16; // eax
  HRESULT v17; // eax
  CMarshaledInterface::CMarshalStream *v18; // rcx
  IHostedApplicationActivationManagerPrivateCallbacks *v19; // rcx
  HRESULT v20; // eax
  unsigned int v21; // edx
  CMarshaledInterface::CMarshalStream *v22; // rcx
  unsigned __int8 ready[8]; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+28h] [rbp-D8h] BYREF
  int isShellExperience; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+38h] [rbp-C8h] BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+40h] [rbp-C0h] BYREF
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> context; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int windowId; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::ScopeExitFn<<lambda_2bad1ed903ad675a794e687bf0f96d66> > closeOnFailure; // [rsp+60h] [rbp-A0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > writeLock; // [rsp+70h] [rbp-90h]
  CRPCTimeout rpcTimeout; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged activity; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+228h] [rbp+128h]

  v34 = -2LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "OnClientWindowReadyForPresentationChanged",
    (bool)args);
  activity.__vftable = (ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged_vtbl *)ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::`vftable';
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::StartActivity(&activity);
  v6 = args->get_ReadyForPresentation(args, ready);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( !ready[0] )
    {
LABEL_68:
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v7);
      v8 = 0;
      goto LABEL_69;
    }
    v6 = windowState->get_ClientWindow(windowState, &windowId);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 570;
      goto LABEL_6;
    }
    if ( !windowId )
    {
      v8 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x23Bu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        -2147023728);
      goto LABEL_69;
    }
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
    v10 = windowState->QueryInterface(windowState, &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e, (void **)&view);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x23Eu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v10);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
      goto LABEL_69;
    }
    ptr = view.ptr_;
    context._Ptr = (HostedApplicationExperienceManager::HostedApplicationActivationContext *)view.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&context);
    closeOnFailure.m_exitFunctor.view.ptr_ = ptr;
    context._Ptr = 0LL;
    closeOnFailure.m_shouldRun = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&context);
    v12 = 0LL;
    callbackMarshaled._spMarshal.ptr_ = 0LL;
    isShellExperience = 0;
    callback.ptr_ = 0LL;
    AcquireSRWLockExclusive(&this->m_lock.m_lock);
    writeLock.m_ptr = &this->m_lock.m_lock;
    HostedApplicationExperienceManager::GetContextForView(
      this,
      (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&context,
      (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view.ptr_);
    v13 = context._Ptr;
    if ( !context._Ptr )
    {
      v8 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x252u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        -2147023728);
      if ( context._Rep )
        std::_Ref_count_base::_Decref(context._Rep);
      if ( this != (HostedApplicationExperienceManager *)-176LL )
        ReleaseSRWLockExclusive(&this->m_lock.m_lock);
      goto LABEL_61;
    }
    CMarshaledInterface::operator=(
      &callbackMarshaled,
      (const Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&context._Ptr->callbackMarshaled);
    setHostedAppWindowCalled = v13->setHostedAppWindowCalled;
    if ( v13->isViewPriorityBoosted )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(v14, view.ptr_);
      v13->isViewPriorityBoosted = 0;
    }
    if ( context._Rep )
      std::_Ref_count_base::_Decref(context._Rep);
    if ( this != (HostedApplicationExperienceManager *)-176LL )
      ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    v16 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
            &callbackMarshaled,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> >)&callback);
    if ( v16 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x3E8u);
      v17 = callback.ptr_->IsShellExperience(callback.ptr_, &isShellExperience);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x262u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v17);
      CBaseRPCTimeout::Disarm(&rpcTimeout);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x25Fu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v16);
    }
    if ( !isShellExperience )
    {
      AcquireSRWLockExclusive(&this->m_lock.m_lock);
      writeLock.m_ptr = &this->m_lock.m_lock;
      HostedApplicationExperienceManager::GetContextForView(
        this,
        (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&context,
        (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view.ptr_);
      if ( !context._Ptr )
      {
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x26Fu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147023728);
        if ( context._Rep )
          std::_Ref_count_base::_Decref(context._Rep);
        if ( this != (HostedApplicationExperienceManager *)-176LL )
          ReleaseSRWLockExclusive(&this->m_lock.m_lock);
        goto LABEL_60;
      }
      v18 = context._Ptr->callbackMarshaled._spMarshal.ptr_;
      if ( v18 )
      {
        context._Ptr->callbackMarshaled._spMarshal.ptr_ = 0LL;
        v18->Release(v18);
      }
      if ( context._Rep )
        std::_Ref_count_base::_Decref(context._Rep);
      if ( this != (HostedApplicationExperienceManager *)-176LL )
        ReleaseSRWLockExclusive(&this->m_lock.m_lock);
    }
    CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x3E8u);
    v19 = callback.ptr_;
    if ( isShellExperience )
    {
      if ( !callback.ptr_ )
      {
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x27Eu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147418113);
LABEL_59:
        CBaseRPCTimeout::Disarm(&rpcTimeout);
LABEL_60:
        v12 = callbackMarshaled._spMarshal.ptr_;
LABEL_61:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
        if ( v12 )
        {
          callbackMarshaled._spMarshal.ptr_ = 0LL;
          v12->Release(v12);
        }
        closeOnFailure.m_shouldRun = 0;
        ptr->Navigate(ptr, NavigationLevel_Closed);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&closeOnFailure);
        goto LABEL_64;
      }
    }
    else if ( !callback.ptr_ )
    {
LABEL_65:
      CBaseRPCTimeout::Disarm(&rpcTimeout);
      closeOnFailure.m_shouldRun = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
      v22 = callbackMarshaled._spMarshal.ptr_;
      if ( callbackMarshaled._spMarshal.ptr_ )
      {
        callbackMarshaled._spMarshal.ptr_ = 0LL;
        v22->Release(v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&closeOnFailure);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
      goto LABEL_68;
    }
    if ( !setHostedAppWindowCalled )
    {
      v20 = callback.ptr_->SetHostedAppWindow(callback.ptr_, (HWND__ *)(int)windowId);
      v8 = v20;
      if ( v20 < 0 )
      {
        v21 = 646;
LABEL_58:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v21,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v20);
        goto LABEL_59;
      }
      AcquireSRWLockExclusive(&this->m_lock.m_lock);
      writeLock.m_ptr = &this->m_lock.m_lock;
      HostedApplicationExperienceManager::GetContextForView(
        this,
        (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&context,
        (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view.ptr_);
      if ( !context._Ptr )
      {
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x28Bu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147023728);
        if ( context._Rep )
          std::_Ref_count_base::_Decref(context._Rep);
        if ( this != (HostedApplicationExperienceManager *)-176LL )
          ReleaseSRWLockExclusive(&this->m_lock.m_lock);
        goto LABEL_59;
      }
      context._Ptr->setHostedAppWindowCalled = 1;
      if ( context._Rep )
        std::_Ref_count_base::_Decref(context._Rep);
      if ( this != (HostedApplicationExperienceManager *)-176LL )
        ReleaseSRWLockExclusive(&this->m_lock.m_lock);
      v19 = callback.ptr_;
    }
    v20 = v19->AppWindowReadyForPresentation(v19);
    v8 = v20;
    if ( v20 < 0 )
    {
      v21 = 659;
      goto LABEL_58;
    }
    goto LABEL_65;
  }
  v9 = 565;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v6);
LABEL_69:
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::~OnClientWindowReadyForPresentationChanged(&activity);
  return v8;
}
