/*
 * XREFs of ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x18000DE80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089818 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180115378 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180174CA0 (-SetStopResult@-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803B6190 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1803B6190.c)
 *     ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotTimer@@@12@XZ @ 0x1803FA638 (--$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotTimer@@@12@XZ.c)
 *     ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ @ 0x1803FA7F0 (--1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ.c)
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803FA98C (--4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ @ 0x1803FAD70 (-StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x1803FAE70 (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x1803FBF50 (-FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationServic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionStarting(
        TransitionCoordinator *this,
        __int64 a2,
        bool a3)
{
  IFacadeWindow **v5; // rsi
  HRESULT Instance; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  Microsoft::WRL::ComPtr<OneShotTimer> *v11; // rax
  OneShotTimer *ptr; // rdx
  __int64 v13; // rcx
  _RTL_SRWLOCK *m_ptr; // rcx
  HRESULT v15; // r9d
  HRESULT v16; // r14d
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+28h] [rbp-E0h] BYREF
  TransitionCoordinatorTelemetry::TransitionCoordinationActivity activity; // [rsp+30h] [rbp-D8h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> v19; // [rsp+178h] [rbp+70h] BYREF
  void *retaddr; // [rsp+2E0h] [rbp+1D8h]

  if ( !LOBYTE(this->_rgPublish._celemCapacity) )
    return 0LL;
  v5 = (IFacadeWindow **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>),
        Instance = FacadeWindow_CreateInstance(
                     (IImmersiveLauncher *)this->_rgPublish._parray,
                     (IImmersiveMonitorNotificationService *)this->_rgPublish._celem,
                     (ISwitchThumbnailDeviceManager *)this->_rgPublish._parrayT,
                     v5),
        v7 = Instance,
        Instance >= 0) )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "TransitionCoordinationActivity",
      a3);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::StartActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&activity.m_callbackHolder);
    v8 = (*v5)->CreateFacade(*v5);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v10 = *(_QWORD *)&this->gap70;
      BYTE1(this->_rgPublish._celemCapacity) = 1;
      if ( !v10 )
      {
        v11 = Microsoft::WRL::Details::Make<OneShotTimer,>((Microsoft::WRL::ComPtr<OneShotTimer> *)&result);
        ptr = v11->ptr_;
        v11->ptr_ = 0LL;
        v13 = *(_QWORD *)&this->gap70;
        *(_QWORD *)&this->gap70 = ptr;
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        m_ptr = result.m_ptr;
        if ( result.m_ptr )
        {
          result.m_ptr = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IOneShotTimer> *)m_ptr);
        }
        v10 = *(_QWORD *)&this->gap70;
        if ( !v10 )
        {
          v7 = -2147024882;
          v9 = 218;
          v15 = -2147024882;
LABEL_22:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
            v15);
          goto LABEL_7;
        }
      }
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64))(*(_QWORD *)v10 + 24LL))(
              v10,
              550LL,
              (unsigned __int64)&this->_spunkSite & -(__int64)(this != (TransitionCoordinator *)88));
      if ( v16 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          &v19,
          (wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          0);
        v19.__vftable = (wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::operator=(
          (TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&this->m_facadeWindow,
          (TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&v19);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&v19);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&activity.m_callbackHolder);
        return 0LL;
      }
      v8 = (*v5)->DestroyFacade(*v5);
      v7 = v8;
      if ( v8 >= 0 )
      {
        BYTE1(this->_rgPublish._celemCapacity) = 0;
        wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
          (wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          &result);
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          *(wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> **)&activity.m_activityData.m_State,
          v16,
          0LL);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(
          (TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&activity.m_callbackHolder,
          TimerCreationFailed);
        v7 = v16;
LABEL_7:
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&activity.m_callbackHolder);
        return v7;
      }
      v9 = 226;
    }
    else
    {
      v9 = 212;
    }
    v15 = v8;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xCFu,
    "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    Instance);
  return v7;
}
