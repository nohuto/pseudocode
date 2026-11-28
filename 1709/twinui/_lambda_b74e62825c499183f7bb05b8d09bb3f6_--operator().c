/*
 * XREFs of _lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator() @ 0x18017E210
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b74e62825c499183f7bb05b8d09bb3f6___::Run @ 0x180181580 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b74e62825c499183f7bb05b8d09bb3f6___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18000A498 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x18001C654 (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800672F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800672F0.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007A5F0 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18015F630 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x18017D448 (--$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017D6A0 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x18017D740 (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017DA30 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x18017DE38 (--1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     _lambda_97ea8d4723cff0b60922506e45a66328_::operator() @ 0x18017DF74 (_lambda_97ea8d4723cff0b60922506e45a66328_--operator().c)
 *     _lambda_a7200db980514f903faf0c5be2b37ee5_::operator() @ 0x18017DFF0 (_lambda_a7200db980514f903faf0c5be2b37ee5_--operator().c)
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ @ 0x1801817C4 (-StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180181AF4 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x180182E30 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAKPEAPEAU1@@Z @ 0x18025D750 (-ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEA.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802D5A98 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemF.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator()(CMarshaledInterface *a1, __int64 a2, bool a3)
{
  CMarshaledInterface *v3; // r12
  char *obj; // r14
  CMarshaledInterface::CMarshalStream *v5; // rax
  std::shared_ptr<ViewInfoAuto> *v6; // rax
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v7; // rsi
  _RTL_SRWLOCK *p_gitPtr; // rdi
  CMarshaledInterface::CMarshalStream *v9; // rcx
  unsigned int v10; // r15d
  __int64 *v11; // rdi
  std::_Ref_count_base *Rep; // rsi
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v13; // r13
  unsigned int activationContextId; // r15d
  HostedApplicationExperienceManager *v15; // r12
  CCrashDetector::CHandler *v16; // rax
  HRESULT started; // eax
  CMarshaledInterface::CMarshalStream *v18; // rcx
  HRESULT v19; // eax
  __int64 v20; // rax
  CMarshaledInterface::CMarshalStream *v21; // rcx
  Microsoft::WRL::Details::Dummy v22; // r8
  __int64 v23; // rax
  IInspectable *v24; // r8
  HRESULT v25; // eax
  Windows::Internal::ShellHelpers::PropertySetHelper *p_propertySetHelper; // rcx
  HRESULT v27; // eax
  HRESULT v28; // eax
  const wchar_t *v29; // r9
  const wchar_t **v30; // rax
  const wchar_t *v31; // rdx
  const wchar_t **v32; // rax
  const wchar_t *v33; // rcx
  int v34; // eax
  _RTL_SRWLOCK *v35; // r15
  IInspectable *v36; // r12
  HRESULT v37; // eax
  HRESULT v38; // eax
  HRESULT v39; // eax
  HRESULT v40; // edx
  wil::details::ScopeExitFn<<lambda_a7200db980514f903faf0c5be2b37ee5> > failureCleanupNotifyCallback; // [rsp+50h] [rbp-308h] BYREF
  CAutoHandle<void *> callingProcessHandle; // [rsp+68h] [rbp-2F0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> activationPropertySet; // [rsp+70h] [rbp-2E8h] BYREF
  HRESULT activationResult; // [rsp+78h] [rbp-2E0h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> contractActivatedEventArgs; // [rsp+80h] [rbp-2D8h] BYREF
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+88h] [rbp-2D0h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+98h] [rbp-2C0h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> coreApplication; // [rsp+A0h] [rbp-2B8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> legacyWindowFactory; // [rsp+A8h] [rbp-2B0h] BYREF
  wil::details::ScopeExitFn<<lambda_97ea8d4723cff0b60922506e45a66328> > failureCleanupRemoveContext; // [rsp+B0h] [rbp-2A8h] BYREF
  unsigned int activatedPid; // [rsp+D8h] [rbp-280h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+E0h] [rbp-278h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v54; // [rsp+E8h] [rbp-270h] BYREF
  CMarshaledInterface::CMarshalStream *v55; // [rsp+F0h] [rbp-268h]
  HANDLE hObject; // [rsp+F8h] [rbp-260h]
  CMarshaledInterface *v57; // [rsp+100h] [rbp-258h]
  HostedApplicationExperienceManager::ActivateApplicationWithOptions::__l49::<lambda_b74e62825c499183f7bb05b8d09bb3f6>::()::__l11::<lambda_1ffc572bd31ef50d78a7483d2a0befb4> hostProcessCrashCallback; // [rsp+108h] [rbp-250h]
  HostedApplicationExperienceManager *v59; // [rsp+118h] [rbp-240h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v60; // [rsp+120h] [rbp-238h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v61; // [rsp+128h] [rbp-230h] BYREF
  CMarshaledInterface *v62; // [rsp+138h] [rbp-220h]
  HostedApplicationExperienceManager *ptr; // [rsp+140h] [rbp-218h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v64; // [rsp+148h] [rbp-210h] BYREF
  __int64 v65; // [rsp+150h] [rbp-208h]
  _RTL_SRWLOCK *v66; // [rsp+158h] [rbp-200h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+160h] [rbp-1F8h]
  CCrashDetector::CHandler *v68; // [rsp+168h] [rbp-1F0h]
  _RTL_SRWLOCK *v69; // [rsp+170h] [rbp-1E8h]
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> result; // [rsp+178h] [rbp-1E0h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+188h] [rbp-1D0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v72; // [rsp+1A0h] [rbp-1B8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v73; // [rsp+1C0h] [rbp-198h] BYREF
  ApplicationHostTelemetry::ActivationWorkerThread activity; // [rsp+1E0h] [rbp-178h] BYREF
  void *retaddr; // [rsp+358h] [rbp+0h]

  v65 = -2LL;
  v3 = a1;
  v57 = a1;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ActivationWorkerThread",
    a3);
  activity.__vftable = (ApplicationHostTelemetry::ActivationWorkerThread_vtbl *)ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  ApplicationHostTelemetry::ActivationWorkerThread::StartActivity(&activity);
  hObject = v3[10]._spMarshal.ptr_;
  obj = (char *)hObject;
  callingProcessHandle._obj = hObject;
  ptr = (HostedApplicationExperienceManager *)v3->_spMarshal.ptr_;
  v62 = v3 + 8;
  v55 = v3[8]._spMarshal.ptr_;
  v64.ptr_ = (IAppLayoutItem *)v55;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v64);
  failureCleanupNotifyCallback.m_exitFunctor.__this = ptr;
  failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = v55;
  v64.ptr_ = 0LL;
  failureCleanupNotifyCallback.m_shouldRun = 1;
  v5 = v3[9]._spMarshal.ptr_;
  activationContext = 0LL;
  if ( !v5 )
  {
    try
    {
      v6 = (std::shared_ptr<ViewInfoAuto> *)std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>((std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::operator=(
        (std::shared_ptr<ViewInfoAuto> *)&activationContext,
        v6);
      if ( result._Rep )
        std::_Ref_count_base::_Decref(result._Rep);
      v7 = activationContext._Ptr;
      CMarshaledInterface::operator=(
        &activationContext._Ptr->callbackMarshaled,
        (const Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&v3[8]);
      p_gitPtr = (_RTL_SRWLOCK *)&v3->_spMarshal.ptr_[3]._gitPtr;
      v66 = p_gitPtr;
      AcquireSRWLockExclusive(p_gitPtr);
      exclusiveLock.m_ptr = p_gitPtr;
      v7->activationContextId = LODWORD(v3->_spMarshal.ptr_[4]._spStream.ptr_)++;
      std::vector<std::shared_ptr<MenuSection>>::push_back(
        (std::vector<std::shared_ptr<MenuSection>> *)&v3->_spMarshal.ptr_[3]._dwMarshalThreadId,
        (const std::shared_ptr<MenuSection> *)&activationContext);
      if ( p_gitPtr )
        ReleaseSRWLockExclusive(p_gitPtr);
    }
    catch ( ... )
    {
      LODWORD(callback.ptr_) = wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 0x1CFu,
                                 "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
      if ( activationContext._Rep )
        std::_Ref_count_base::_Decref(activationContext._Rep);
      failureCleanupNotifyCallback.m_shouldRun = 0;
      lambda_a7200db980514f903faf0c5be2b37ee5_::operator()((CMarshaledInterface *)&failureCleanupNotifyCallback);
      v9 = failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_;
      if ( failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ )
      {
        failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = 0LL;
        v9->Release(v9);
      }
      callingProcessHandle._obj = 0LL;
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      v10 = (unsigned int)callback.ptr_;
      goto LABEL_99;
    }
  }
  v59 = (HostedApplicationExperienceManager *)v3->_spMarshal.ptr_;
  v60.ptr_ = (IAppLayoutItem *)v3[8]._spMarshal.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v60);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v61,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&activationContext);
  failureCleanupRemoveContext.m_exitFunctor.__this = v59;
  v11 = (__int64 *)v60.ptr_;
  failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v60.ptr_;
  v60.ptr_ = 0LL;
  Rep = v61._Rep;
  failureCleanupRemoveContext.m_exitFunctor.activationContext = (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>)v61;
  v61._Rep = 0LL;
  v61._Ptr = 0LL;
  failureCleanupRemoveContext.m_shouldRun = 1;
  v13 = activationContext._Ptr;
  if ( activationContext._Ptr )
  {
    activationContextId = activationContext._Ptr->activationContextId;
    v15 = (HostedApplicationExperienceManager *)v3[1]._spMarshal.ptr_;
    hostProcessCrashCallback.thisRef.ptr_ = v15;
    if ( v15 )
    {
      _InterlockedIncrement(&v15->refcount_);
      v55 = failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_;
      v13 = activationContext._Ptr;
      Rep = failureCleanupRemoveContext.m_exitFunctor.activationContext._Rep;
      v11 = (__int64 *)failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled._spMarshal.ptr_;
      v15 = hostProcessCrashCallback.thisRef.ptr_;
    }
    hostProcessCrashCallback.activationContextId = activationContextId;
    obj = 0LL;
    callingProcessHandle._obj = 0LL;
    v16 = (CCrashDetector::CHandler *)operator new(0x18uLL, &std::nothrow);
    v68 = v16;
    if ( v16 )
    {
      v16->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_1ffc572bd31ef50d78a7483d2a0befb4___::_vftable_;
      v16[1].__vftable = (CCrashDetector::CHandler_vtbl *)v15;
      if ( v15 )
      {
        _InterlockedIncrement(&v15->refcount_);
        obj = (char *)callingProcessHandle._obj;
        v55 = failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_;
        v13 = activationContext._Ptr;
        Rep = failureCleanupRemoveContext.m_exitFunctor.activationContext._Rep;
        v11 = (__int64 *)failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled._spMarshal.ptr_;
        v15 = hostProcessCrashCallback.thisRef.ptr_;
      }
      LODWORD(v16[2].__vftable) = activationContextId;
    }
    else
    {
      v16 = 0LL;
    }
    started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(&v13->crashDetector, (char *)hObject, v16);
    v10 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CFu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        started);
      if ( v15 )
      {
        hostProcessCrashCallback.thisRef.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> *)v15);
      }
      failureCleanupRemoveContext.m_shouldRun = 0;
      lambda_97ea8d4723cff0b60922506e45a66328_::operator()((_RTL_SRWLOCK **)&failureCleanupRemoveContext);
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      if ( v11 )
      {
        failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
      }
      if ( activationContext._Rep )
        std::_Ref_count_base::_Decref(activationContext._Rep);
      failureCleanupNotifyCallback.m_shouldRun = 0;
      lambda_a7200db980514f903faf0c5be2b37ee5_::operator()((CMarshaledInterface *)&failureCleanupNotifyCallback);
      v18 = failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_;
      if ( failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ )
      {
        failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = 0LL;
        v18->Release(v18);
      }
      callingProcessHandle._obj = 0LL;
      goto LABEL_99;
    }
    if ( v15 )
    {
      hostProcessCrashCallback.thisRef.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> *)v15);
    }
    v3 = v57;
  }
  activationPropertySet.ptr_ = 0LL;
  if ( v13 )
  {
    v72.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v72,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v19 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v72.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&activationPropertySet);
    v10 = v19;
    v72.hstr_ = 0LL;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CFu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v19);
LABEL_40:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
      failureCleanupRemoveContext.m_shouldRun = 0;
      lambda_97ea8d4723cff0b60922506e45a66328_::operator()((_RTL_SRWLOCK **)&failureCleanupRemoveContext);
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      if ( v11 )
      {
        v20 = *v11;
        failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = 0LL;
        (*(void (__fastcall **)(__int64 *))(v20 + 16))(v11);
      }
      if ( activationContext._Rep )
        std::_Ref_count_base::_Decref(activationContext._Rep);
      failureCleanupNotifyCallback.m_shouldRun = 0;
      lambda_a7200db980514f903faf0c5be2b37ee5_::operator()((CMarshaledInterface *)&failureCleanupNotifyCallback);
      v21 = failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_;
      if ( failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ )
      {
        failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = 0LL;
        v21->Release(v21);
      }
      callingProcessHandle._obj = 0LL;
      if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(obj);
      goto LABEL_99;
    }
    propertySetHelper.m_propSetInsp.ptr_ = activationPropertySet.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propertySetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v73,
      (const wchar_t **)&c_ActivationContextIdPropertyKey,
      v22);
    v25 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
            &propertySetHelper,
            *(HSTRING__ **)(v23 + 24),
            v24,
            v13->activationContextId);
    v10 = v25;
    v73.hstr_ = 0LL;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CFu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v25);
      p_propertySetHelper = &propertySetHelper;
LABEL_52:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&p_propertySetHelper->m_propSetInsp);
      goto LABEL_40;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propertySetHelper.m_propSetInsp);
  }
  contractActivatedEventArgs.ptr_ = 0LL;
  v27 = CMarshaledInterface::Unmarshal<IInspectable>(
          v3 + 7,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&contractActivatedEventArgs);
  v10 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CFu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v27);
LABEL_56:
    p_propertySetHelper = (Windows::Internal::ShellHelpers::PropertySetHelper *)&contractActivatedEventArgs;
    goto LABEL_52;
  }
  legacyWindowFactory.ptr_ = 0LL;
  if ( v3[9]._spMarshal.ptr_ )
  {
    v28 = CMarshaledInterface::Unmarshal<IInspectable>(
            v3 + 9,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&legacyWindowFactory);
    v10 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CFu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v28);
LABEL_60:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&legacyWindowFactory);
      goto LABEL_56;
    }
  }
  activatedPid = 0;
  coreApplication.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&coreApplication);
  v30 = (const wchar_t **)v3[5]._spMarshal.ptr_;
  if ( v30 )
    v31 = *v30;
  else
    v31 = 0LL;
  v32 = (const wchar_t **)v3[3]._spMarshal.ptr_;
  if ( v32 )
    v33 = *v32;
  else
    v33 = 0LL;
  activationResult = ActivateApplicationForExperienceWithPropertySetAndWindowFactory(
                       v33,
                       v31,
                       contractActivatedEventArgs.ptr_,
                       v29,
                       activationPropertySet.ptr_,
                       legacyWindowFactory.ptr_,
                       (ActivateApplicationForExperienceOptions)v3[2]._spMarshal.ptr_,
                       &activatedPid,
                       &coreApplication.ptr_);
  ApplicationHostTelemetry::ActivateApplicationForExperienceWithPropertySetAndWindowFactory<long &>((wil::details::static_lazy<ApplicationHostLogging> *)&activationResult);
  v34 = activationResult;
  if ( activationResult >= 0 )
  {
    if ( activationResult )
      v34 = -2147467259;
    activationResult = v34;
    if ( v34 >= 0 && v13 )
    {
      v35 = (_RTL_SRWLOCK *)&v3->_spMarshal.ptr_[3]._gitPtr;
      AcquireSRWLockExclusive(v35);
      v69 = v35;
      v36 = coreApplication.ptr_;
      if ( v13->coreApplication.ptr_ != coreApplication.ptr_ )
      {
        v54.ptr_ = coreApplication.ptr_;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v54);
        v54.ptr_ = v13->coreApplication.ptr_;
        v13->coreApplication.ptr_ = v36;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v54);
      }
      if ( v35 )
        ReleaseSRWLockExclusive(v35);
    }
  }
  CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x3E8u);
  callback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  v37 = CMarshaledInterface::_Unmarshal(v62, &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc, (void **)&callback.ptr_, 0);
  v10 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CFu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
    CBaseRPCTimeout::Disarm(&rpcTimeout);
LABEL_78:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&coreApplication);
    goto LABEL_60;
  }
  v38 = callback.ptr_->OnActivationEnd(callback.ptr_, activationResult, activatedPid);
  if ( v38 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1CFu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v38);
  if ( v13 )
  {
    v39 = callback.ptr_->AssociateActivationContext(callback.ptr_, v13->activationContextId);
    if ( v39 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1CFu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v39);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
  v10 = -2144927150;
  if ( activationResult == -2144927150 )
    goto LABEL_78;
  v10 = -2144927149;
  if ( activationResult == -2144927149 )
    goto LABEL_78;
  if ( activationResult < 0 )
  {
    v10 = activationResult;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CFu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      activationResult);
    goto LABEL_78;
  }
  failureCleanupRemoveContext.m_shouldRun = 0;
  failureCleanupNotifyCallback.m_shouldRun = 0;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v40);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&coreApplication);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&legacyWindowFactory);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&contractActivatedEventArgs);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  if ( v11 )
  {
    failureCleanupRemoveContext.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  if ( activationContext._Rep )
    std::_Ref_count_base::_Decref(activationContext._Rep);
  if ( v55 )
  {
    failureCleanupNotifyCallback.m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = 0LL;
    v55->Release(v55);
  }
  callingProcessHandle._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  v10 = 0;
LABEL_99:
  ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread(&activity);
  return v10;
}
