/*
 * XREFs of ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x180442080
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000B158 (-LockExclusive@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800ADB14 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800E47C0 (-SetStopResult@-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18030D99C (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18030D99C.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803443D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 *     ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotTimer@@@12@XZ @ 0x180441C9C (--$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotTimer@@@12@XZ.c)
 *     ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ @ 0x180441D74 (--1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ.c)
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180441EE8 (--4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ @ 0x180442490 (-StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x18044255C (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x1804433DC (-FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationServic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionStarting(
        TransitionCoordinator *this,
        __int64 a2,
        bool a3)
{
  IFacadeWindow **v4; // rsi
  HRESULT Instance; // eax
  unsigned int v6; // edi
  HRESULT v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  Microsoft::WRL::ComPtr<OneShotTimer> *v11; // rax
  OneShotTimer *ptr; // rdx
  __int64 v13; // rcx
  OneShotTimer *v14; // rcx
  HRESULT v15; // r14d
  Microsoft::WRL::ComPtr<OneShotTimer> result; // [rsp+28h] [rbp-E0h] BYREF
  TransitionCoordinatorTelemetry::TransitionCoordinationActivity activity; // [rsp+30h] [rbp-D8h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> v18; // [rsp+178h] [rbp+70h] BYREF
  void *retaddr; // [rsp+2E0h] [rbp+1D8h]

  if ( LOBYTE(this->_rgPublish._celemCapacity) )
  {
    v4 = (IFacadeWindow **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
    if ( !this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
      Instance = FacadeWindow_CreateInstance(
                   (IImmersiveLauncher *)this->_rgPublish._parray,
                   (IImmersiveMonitorNotificationService *)this->_rgPublish._celem,
                   (ISwitchThumbnailDeviceManager *)this->_rgPublish._parrayT,
                   v4);
      v6 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xCFu,
          "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
          Instance);
        return v6;
      }
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "TransitionCoordinationActivity",
      a3);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::StartActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&activity.m_callbackHolder);
    v8 = (*v4)->CreateFacade(*v4);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 212;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        v8);
      goto LABEL_20;
    }
    v10 = *(_QWORD *)&this->gap70;
    BYTE1(this->_rgPublish._celemCapacity) = 1;
    if ( !v10 )
    {
      v11 = Microsoft::WRL::Details::Make<OneShotTimer,>(&result);
      ptr = v11->ptr_;
      v11->ptr_ = 0LL;
      v13 = *(_QWORD *)&this->gap70;
      *(_QWORD *)&this->gap70 = ptr;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v14 = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutAnimationData> *)v14);
      }
      v10 = *(_QWORD *)&this->gap70;
      if ( !v10 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xDAu,
          "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
          -2147024882);
LABEL_20:
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&activity.m_callbackHolder);
        return v6;
      }
    }
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64))(*(_QWORD *)v10 + 24LL))(
            v10,
            550LL,
            (unsigned __int64)&this->_spunkSite & -(__int64)(this != (TransitionCoordinator *)88));
    if ( v15 < 0 )
    {
      v8 = (*v4)->DestroyFacade(*v4);
      v6 = v8;
      if ( v8 >= 0 )
      {
        BYTE1(this->_rgPublish._celemCapacity) = 0;
        wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
          (wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          *(wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> **)&activity.m_activityData.m_State,
          v15,
          0LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(
          (TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&activity.m_callbackHolder,
          TimerCreationFailed);
        v6 = v15;
        goto LABEL_20;
      }
      v9 = 226;
      goto LABEL_18;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      &v18,
      (wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      0);
    v18.__vftable = (wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::operator=(
      (TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&this->m_facadeWindow,
      (TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&v18);
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&v18);
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&activity.m_callbackHolder);
  }
  return 0LL;
}
