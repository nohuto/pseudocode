/*
 * XREFs of _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180132FCC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___::Run @ 0x180137E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180034CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180034CB0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180060180 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800A51D0 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x180131410 (--$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625___ @ 0x1801319B0 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180131A90 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??$com_agile_query_nothrow@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x180132188 (--$com_agile_query_nothrow@AEAV-$ComPtr@UIInspectable@@@WRL@Microsoft@@@wil@@YAJAEAV-$ComPtr@UII.c)
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x1801321D8 (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801325A0 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x180132BE0 (--1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_06bba59364bb1426216acabb19b819b9_::operator() @ 0x180132EE4 (_lambda_06bba59364bb1426216acabb19b819b9_--operator().c)
 *     _lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator() @ 0x180134254 (_lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_--operator().c)
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ @ 0x18013827C (-StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013867C (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x18013A344 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___ @ 0x180223B50 (ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___.c)
 */

// Hidden C++ exception states: #wind=94
__int64 __fastcall lambda_29e748752007521b1953b2222a783f11_::operator()(_RTL_SRWLOCK **a1, __int64 a2, bool a3)
{
  char *v4; // r14
  CMarshaledInterface::CMarshalStream *ptr; // rbx
  CMarshaledInterface *v6; // r15
  bool v7; // al
  std::shared_ptr<ViewInfoAuto> *v8; // rax
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v9; // rsi
  _RTL_SRWLOCK *v10; // rbx
  unsigned int m_ptr; // ebx
  std::_Ref_count_base *Rep; // rsi
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v13; // r12
  unsigned int activationContextId; // edx
  HostedApplicationExperienceManager *v15; // r15
  signed __int64 rawValue; // rax
  signed __int64 v17; // rtt
  int started; // eax
  HRESULT v19; // eax
  Microsoft::WRL::Details::Dummy v20; // r8
  __int64 v21; // rax
  IInspectable *v22; // r8
  HRESULT v23; // eax
  HRESULT v24; // eax
  HRESULT v25; // eax
  const wchar_t **v26; // rax
  const wchar_t *v27; // rdx
  const wchar_t **v28; // rax
  const wchar_t *v29; // rcx
  ActivateApplicationForExperienceOptions v30; // r8d
  AgileReferenceOptions v31; // r8d
  int v32; // eax
  HRESULT v33; // eax
  _RTL_SRWLOCK *v34; // rbx
  IAgileReference *v35; // rax
  IAgileReference *v36; // rcx
  HRESULT v37; // eax
  HRESULT v38; // eax
  HRESULT v39; // eax
  HRESULT v40; // eax
  HRESULT v41; // edx
  char v43; // [rsp+20h] [rbp-358h]
  HRESULT activationResult; // [rsp+24h] [rbp-354h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> activationPropertySet; // [rsp+28h] [rbp-350h] BYREF
  CAutoHandle<void *> callingProcessHandle; // [rsp+30h] [rbp-348h]
  Microsoft::WRL::ComPtr<IInspectable> appActivationFactory; // [rsp+38h] [rbp-340h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> contractActivatedEventArgs; // [rsp+40h] [rbp-338h] BYREF
  wil::com_ptr_t<IAgileReference,wil::err_returncode_policy> appActivationFactoryAgileRef; // [rsp+48h] [rbp-330h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> legacyWindowFactory; // [rsp+50h] [rbp-328h] BYREF
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+58h] [rbp-320h] BYREF
  wil::details::ScopeExitFn<<lambda_06bba59364bb1426216acabb19b819b9> > failureCleanupNotifyCallback; // [rsp+68h] [rbp-310h] BYREF
  wil::details::ScopeExitFn<<lambda_78b06ac2f8e4cb5e31e34d75e2135ecd> > failureCleanupRemoveContext; // [rsp+88h] [rbp-2F0h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+B0h] [rbp-2C8h] BYREF
  unsigned int activatedPid; // [rsp+B8h] [rbp-2C0h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+C0h] [rbp-2B8h] BYREF
  Microsoft::WRL::ComPtr<ICoreApplicationBridgePrivateCallbacks> coreCallback; // [rsp+C8h] [rbp-2B0h] BYREF
  unsigned __int64 activatedHostId; // [rsp+D0h] [rbp-2A8h] BYREF
  HostedApplicationExperienceManager::ActivateApplicationWithOptions::__l2::<lambda_29e748752007521b1953b2222a783f11>::()::__l11::<lambda_dcb274f288bc3b7bac1770d04ebdb625> hostProcessCrashCallback; // [rsp+D8h] [rbp-2A0h] BYREF
  HANDLE hObject; // [rsp+E8h] [rbp-290h]
  std::vector<std::shared_ptr<MenuSection>> *v61; // [rsp+F0h] [rbp-288h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v62; // [rsp+F8h] [rbp-280h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v63; // [rsp+100h] [rbp-278h] BYREF
  HostedApplicationExperienceManager *v64; // [rsp+110h] [rbp-268h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v65; // [rsp+118h] [rbp-260h] BYREF
  char v66; // [rsp+120h] [rbp-258h]
  ActivateApplicationForExperienceWithPropertySetAndWindowFactory::__l2::<lambda_270ffa6baa300d1943c83d59fd5e0609> experienceId; // [rsp+128h] [rbp-250h] BYREF
  __int64 v68; // [rsp+168h] [rbp-210h]
  CMarshaledInterface *p_callbackMarshaled; // [rsp+170h] [rbp-208h]
  _RTL_SRWLOCK *v70; // [rsp+178h] [rbp-200h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+180h] [rbp-1F8h]
  _RTL_SRWLOCK *v72; // [rsp+188h] [rbp-1F0h]
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> result; // [rsp+190h] [rbp-1E8h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+1A0h] [rbp-1D8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v75; // [rsp+1B8h] [rbp-1C0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v76; // [rsp+1D8h] [rbp-1A0h] BYREF
  ApplicationHostTelemetry::ActivationWorkerThread activity; // [rsp+200h] [rbp-178h] BYREF
  void *retaddr; // [rsp+378h] [rbp+0h]

  v68 = -2LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ActivationWorkerThread",
    a3);
  activity.__vftable = (ApplicationHostTelemetry::ActivationWorkerThread_vtbl *)ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  ApplicationHostTelemetry::ActivationWorkerThread::StartActivity(&activity);
  v43 = *((_BYTE *)a1 + 96);
  hObject = a1[10];
  v4 = (char *)hObject;
  callingProcessHandle._obj = hObject;
  v64 = (HostedApplicationExperienceManager *)*a1;
  v65.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)a1[8];
  ptr = (CMarshaledInterface::CMarshalStream *)v65.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v65);
  v66 = v43;
  failureCleanupNotifyCallback.m_exitFunctor.__this = v64;
  failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled.m_marshal.ptr_ = ptr;
  v65.ptr_ = 0LL;
  failureCleanupNotifyCallback.m_exitFunctor.useDebugTimeouts = v43;
  failureCleanupNotifyCallback.m_shouldRun = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v65);
  v6 = (CMarshaledInterface *)(a1 + 9);
  v7 = a1[9] != 0LL;
  activationContext = 0LL;
  if ( !v7 )
  {
    try
    {
      v8 = (std::shared_ptr<ViewInfoAuto> *)std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>((std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=((std::shared_ptr<ViewInfoAuto> *)&activationContext, v8);
      if ( result._Rep )
        std::_Ref_count_base::_Decref(result._Rep);
      v9 = activationContext._Ptr;
      p_callbackMarshaled = &activationContext._Ptr->callbackMarshaled;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(
        &activationContext._Ptr->callbackMarshaled.m_marshal,
        (const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *)a1 + 8);
      v9->isDebuggerAttachedToCallbackProcess = *((_BYTE *)a1 + 96);
      v10 = *a1 + 26;
      v70 = v10;
      AcquireSRWLockExclusive(v10);
      exclusiveLock.m_ptr = v10;
      v9->activationContextId = LODWORD((*a1)[30].Ptr)++;
      std::vector<std::shared_ptr<MenuSection>>::push_back(
        (std::vector<std::shared_ptr<MenuSection>> *)&(*a1)[27],
        (const std::shared_ptr<MenuSection> *)&activationContext);
      if ( v10 )
        ReleaseSRWLockExclusive(v10);
    }
    catch ( ... )
    {
      LODWORD(appActivationFactoryAgileRef.m_ptr) = wil::details::in1diag3::Return_CaughtException(
                                                      retaddr,
                                                      0x24Fu,
                                                      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
      if ( activationContext._Rep )
        std::_Ref_count_base::_Decref(activationContext._Rep);
      failureCleanupNotifyCallback.m_shouldRun = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
      callingProcessHandle._obj = 0LL;
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      m_ptr = (unsigned int)appActivationFactoryAgileRef.m_ptr;
      goto LABEL_132;
    }
  }
  v61 = (std::vector<std::shared_ptr<MenuSection>> *)*a1;
  v62.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)a1[8];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v62);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v63,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&activationContext);
  failureCleanupRemoveContext.m_exitFunctor.__this = (HostedApplicationExperienceManager *const)v61;
  failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v62.ptr_;
  v62.ptr_ = 0LL;
  Rep = v63._Rep;
  failureCleanupRemoveContext.m_exitFunctor.activationContext = (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>)v63;
  v63._Rep = 0LL;
  v63._Ptr = 0LL;
  failureCleanupRemoveContext.m_shouldRun = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v62);
  v13 = activationContext._Ptr;
  if ( activationContext._Ptr )
  {
    activationContextId = activationContext._Ptr->activationContextId;
    v15 = (HostedApplicationExperienceManager *)a1[1];
    hostProcessCrashCallback.thisRef.ptr_ = v15;
    if ( v15 )
    {
      rawValue = v15->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        v17 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v15->refCount_, rawValue + 1, rawValue);
        if ( v17 == rawValue )
          goto LABEL_19;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_19:
      v15 = hostProcessCrashCallback.thisRef.ptr_;
      Rep = failureCleanupRemoveContext.m_exitFunctor.activationContext._Rep;
      v13 = activationContext._Ptr;
    }
    hostProcessCrashCallback.activationContextId = activationContextId;
    v4 = 0LL;
    callingProcessHandle._obj = 0LL;
    started = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625___(
                &v13->crashDetector,
                (HostedApplicationExperienceManager::ActivateApplicationWithOptions::__l2::<lambda_29e748752007521b1953b2222a783f11>::()::__l11::<lambda_dcb274f288bc3b7bac1770d04ebdb625> *)hObject,
                (__int64)&hostProcessCrashCallback);
    m_ptr = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x26Bu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        started);
      if ( v15 )
      {
        hostProcessCrashCallback.thisRef.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v15);
      }
      failureCleanupRemoveContext.m_shouldRun = 0;
      lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
      if ( activationContext._Rep )
        std::_Ref_count_base::_Decref(activationContext._Rep);
      failureCleanupNotifyCallback.m_shouldRun = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
      callingProcessHandle._obj = 0LL;
      goto LABEL_132;
    }
    if ( v15 )
    {
      hostProcessCrashCallback.thisRef.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v15);
    }
    v6 = (CMarshaledInterface *)(a1 + 9);
  }
  activationPropertySet.ptr_ = 0LL;
  if ( !v13 )
    goto LABEL_47;
  v75.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v75,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v19 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
          v75.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&activationPropertySet);
  m_ptr = v19;
  v75.hstr_ = 0LL;
  if ( v19 >= 0 )
  {
    propertySetHelper.m_propSet.ptr_ = activationPropertySet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propertySetHelper);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v76,
      (const wchar_t **)&c_ActivationContextIdPropertyKey,
      v20);
    v23 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            &propertySetHelper,
            *(HSTRING__ **)(v21 + 24),
            v22,
            v13->activationContextId);
    m_ptr = v23;
    v76.hstr_ = 0LL;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x276u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v23);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
      failureCleanupRemoveContext.m_shouldRun = 0;
      lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
      if ( activationContext._Rep )
        std::_Ref_count_base::_Decref(activationContext._Rep);
      failureCleanupNotifyCallback.m_shouldRun = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
      callingProcessHandle._obj = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_61;
      goto LABEL_132;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
LABEL_47:
    contractActivatedEventArgs.ptr_ = 0LL;
    v24 = CMarshaledInterface::Unmarshal<IInspectable>(
            (CMarshaledInterface *)a1 + 7,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&contractActivatedEventArgs);
    m_ptr = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x27Bu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v24);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractActivatedEventArgs);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
      failureCleanupRemoveContext.m_shouldRun = 0;
      lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
      if ( activationContext._Rep )
        std::_Ref_count_base::_Decref(activationContext._Rep);
      failureCleanupNotifyCallback.m_shouldRun = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
      callingProcessHandle._obj = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_61;
      goto LABEL_132;
    }
    legacyWindowFactory.ptr_ = 0LL;
    if ( v6->m_marshal.ptr_ )
    {
      v25 = CMarshaledInterface::Unmarshal<IInspectable>(
              v6,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&legacyWindowFactory);
      m_ptr = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x280u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v25);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&legacyWindowFactory);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractActivatedEventArgs);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
        failureCleanupRemoveContext.m_shouldRun = 0;
        lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
        if ( activationContext._Rep )
          std::_Ref_count_base::_Decref(activationContext._Rep);
        failureCleanupNotifyCallback.m_shouldRun = 0;
        lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
        callingProcessHandle._obj = 0LL;
        if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_61;
        goto LABEL_132;
      }
    }
    activatedPid = 0;
    activatedHostId = (unsigned __int64)a1[11];
    appActivationFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appActivationFactory);
    v26 = (const wchar_t **)a1[5];
    if ( v26 )
      v27 = *v26;
    else
      v27 = 0LL;
    v28 = (const wchar_t **)a1[3];
    if ( v28 )
      v29 = *v28;
    else
      v29 = 0LL;
    v30 = *((_DWORD *)a1 + 4);
    appActivationFactory.ptr_ = 0LL;
    experienceId.options = v30;
    experienceId.appUserModelId = v29;
    experienceId.windowFactory = legacyWindowFactory.ptr_;
    experienceId.contractId = v27;
    experienceId.activatedEventArgs = contractActivatedEventArgs.ptr_;
    experienceId.hostId = &activatedHostId;
    experienceId.processId = &activatedPid;
    experienceId.application = (IInspectable **)&appActivationFactory;
    activationResult = ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609_(
                         v29,
                         activationPropertySet.ptr_,
                         v30,
                         &experienceId);
    ApplicationHostTelemetry::ActivateApplicationForExperienceWithPropertySetAndWindowFactory<long &>((wil::details::static_lazy<ApplicationHostLogging> *)&activationResult);
    v32 = activationResult;
    if ( activationResult >= 0 )
    {
      if ( activationResult )
        v32 = -2147467259;
      activationResult = v32;
      if ( v32 >= 0 )
      {
        if ( v13 )
        {
          appActivationFactoryAgileRef.m_ptr = 0LL;
          if ( appActivationFactory.ptr_ )
          {
            appActivationFactoryAgileRef.m_ptr = 0LL;
            v33 = wil::com_agile_query_nothrow<Microsoft::WRL::ComPtr<IInspectable> &>(
                    &appActivationFactory,
                    &appActivationFactoryAgileRef.m_ptr,
                    v31);
            m_ptr = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x2A4u,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                v33);
              wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&appActivationFactoryAgileRef);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appActivationFactory);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&legacyWindowFactory);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractActivatedEventArgs);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
              failureCleanupRemoveContext.m_shouldRun = 0;
              lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
              if ( Rep )
                std::_Ref_count_base::_Decref(Rep);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
              if ( activationContext._Rep )
                std::_Ref_count_base::_Decref(activationContext._Rep);
              failureCleanupNotifyCallback.m_shouldRun = 0;
              lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
              callingProcessHandle._obj = 0LL;
              if ( (unsigned __int64)(v4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
                goto LABEL_132;
              goto LABEL_124;
            }
          }
          v34 = *a1 + 26;
          AcquireSRWLockExclusive(v34);
          v72 = v34;
          v35 = appActivationFactoryAgileRef.m_ptr;
          appActivationFactoryAgileRef.m_ptr = 0LL;
          v36 = v13->appActivationFactory.m_ptr;
          v13->appActivationFactory.m_ptr = v35;
          if ( v36 )
            v36->Release(v36);
          v13->hostId = activatedHostId;
          if ( v34 )
            ReleaseSRWLockExclusive(v34);
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&appActivationFactoryAgileRef);
        }
      }
    }
    CRPCTimeout::CRPCTimeout(&rpcTimeout, v43 != 0 ? 1800000 : 1000);
    callback.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
    v37 = CMarshaledInterface::_Unmarshal(
            (CMarshaledInterface *)a1 + 8,
            &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
            (void **)&callback.ptr_,
            0);
    m_ptr = v37;
    if ( v37 >= 0 )
    {
      if ( activationResult >= 0 )
      {
        coreCallback.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&coreCallback);
        if ( callback.ptr_->QueryInterface(
               callback.ptr_,
               &GUID_bb411c46_a14f_4858_b595_da3e0023d7fd,
               (void **)&coreCallback) >= 0 )
        {
          v38 = coreCallback.ptr_->AssociateHostIdFromActivation(coreCallback.ptr_, activatedHostId);
          if ( v38 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x2B9u,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              v38);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&coreCallback);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2B4u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          activationResult);
      }
      v39 = callback.ptr_->OnActivationEnd(callback.ptr_, activationResult, activatedPid);
      if ( v39 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2BDu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v39);
      if ( v13 )
      {
        v40 = callback.ptr_->AssociateActivationContext(callback.ptr_, v13->activationContextId);
        if ( v40 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x2C1u,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v40);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
      CBaseRPCTimeout::Disarm(&rpcTimeout);
      m_ptr = -2144927150;
      if ( activationResult == -2144927150 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appActivationFactory);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&legacyWindowFactory);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractActivatedEventArgs);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
        failureCleanupRemoveContext.m_shouldRun = 0;
        lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
        if ( activationContext._Rep )
          std::_Ref_count_base::_Decref(activationContext._Rep);
        failureCleanupNotifyCallback.m_shouldRun = 0;
        lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
        callingProcessHandle._obj = 0LL;
        if ( (unsigned __int64)(v4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_132;
      }
      else
      {
        m_ptr = -2144927149;
        if ( activationResult == -2144927149 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appActivationFactory);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&legacyWindowFactory);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractActivatedEventArgs);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
          failureCleanupRemoveContext.m_shouldRun = 0;
          lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
          if ( Rep )
            std::_Ref_count_base::_Decref(Rep);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
          if ( activationContext._Rep )
            std::_Ref_count_base::_Decref(activationContext._Rep);
          failureCleanupNotifyCallback.m_shouldRun = 0;
          lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
          callingProcessHandle._obj = 0LL;
          if ( (unsigned __int64)(v4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
            goto LABEL_132;
        }
        else
        {
          if ( activationResult >= 0 )
          {
            failureCleanupRemoveContext.m_shouldRun = 0;
            failureCleanupNotifyCallback.m_shouldRun = 0;
            wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              &activity,
              v41);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appActivationFactory);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&legacyWindowFactory);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractActivatedEventArgs);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
            if ( Rep )
              std::_Ref_count_base::_Decref(Rep);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
            if ( activationContext._Rep )
              std::_Ref_count_base::_Decref(activationContext._Rep);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
            callingProcessHandle._obj = 0LL;
            if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(v4);
            m_ptr = 0;
            goto LABEL_132;
          }
          m_ptr = activationResult;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x2C7u,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            activationResult);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appActivationFactory);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&legacyWindowFactory);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractActivatedEventArgs);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
          failureCleanupRemoveContext.m_shouldRun = 0;
          lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
          if ( Rep )
            std::_Ref_count_base::_Decref(Rep);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
          if ( activationContext._Rep )
            std::_Ref_count_base::_Decref(activationContext._Rep);
          failureCleanupNotifyCallback.m_shouldRun = 0;
          lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
          callingProcessHandle._obj = 0LL;
          if ( (unsigned __int64)(v4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
            goto LABEL_132;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2AFu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
      CBaseRPCTimeout::Disarm(&rpcTimeout);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appActivationFactory);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&legacyWindowFactory);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&contractActivatedEventArgs);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
      failureCleanupRemoveContext.m_shouldRun = 0;
      lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
      if ( activationContext._Rep )
        std::_Ref_count_base::_Decref(activationContext._Rep);
      failureCleanupNotifyCallback.m_shouldRun = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
      callingProcessHandle._obj = 0LL;
      if ( (unsigned __int64)(v4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_132;
    }
LABEL_124:
    CloseHandle(v4);
    goto LABEL_132;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x274u,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v19);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
  failureCleanupRemoveContext.m_shouldRun = 0;
  lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&failureCleanupRemoveContext);
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled);
  if ( activationContext._Rep )
    std::_Ref_count_base::_Decref(activationContext._Rep);
  failureCleanupNotifyCallback.m_shouldRun = 0;
  lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&failureCleanupNotifyCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled);
  callingProcessHandle._obj = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_61:
    CloseHandle(v4);
LABEL_132:
  ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread(&activity);
  return m_ptr;
}
