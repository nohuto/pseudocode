/*
 * XREFs of _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180133EDC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___::Run @ 0x180138CF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004EFD0 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004F6FC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180078AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180078AB0.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800A7540 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800BD488 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180115310 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AA6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012B9DC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x1801322A0 (--$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625___ @ 0x180132840 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132934 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??$com_agile_query_nothrow@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x18013302C (--$com_agile_query_nothrow@AEAV-$ComPtr@UIInspectable@@@WRL@Microsoft@@@wil@@YAJAEAV-$ComPtr@UII.c)
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x18013307C (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA-.c)
 *     _lambda_dcb274f288bc3b7bac1770d04ebdb625_::_lambda_dcb274f288bc3b7bac1770d04ebdb625_ @ 0x180133454 (_lambda_dcb274f288bc3b7bac1770d04ebdb625_--_lambda_dcb274f288bc3b7bac1770d04ebdb625_.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801334B8 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x180133AF0 (--1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_06bba59364bb1426216acabb19b819b9_::operator() @ 0x180133DF4 (_lambda_06bba59364bb1426216acabb19b819b9_--operator().c)
 *     _lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator() @ 0x1801350E8 (_lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_--operator().c)
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ @ 0x18013911C (-StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013951C (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x18013B1E4 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___ @ 0x1802227A0 (ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___.c)
 */

// Hidden C++ exception states: #wind=94
__int64 __fastcall lambda_29e748752007521b1953b2222a783f11_::operator()(RTL_SRWLOCK **a1)
{
  char *v2; // r14
  std::_Ref_count_base *v3; // rbx
  bool v4; // al
  __int64 *v5; // rax
  std::_Ref_count_base *v6; // rsi
  RTL_SRWLOCK *v7; // rbx
  const char *v8; // r9
  unsigned int v9; // ebx
  std::_Ref_count_base *v10; // rsi
  std::_Ref_count_base *v11; // r12
  int started; // eax
  void *v13; // rcx
  void *v14; // rcx
  int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  int v21; // eax
  std::_Ref_count_base **v22; // rax
  std::_Ref_count_base *v23; // rdx
  RTL_SRWLOCK *v24; // rax
  PVOID Ptr; // rcx
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  RTL_SRWLOCK *v29; // rbx
  IAgileReference *v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  char v37; // [rsp+20h] [rbp-288h]
  _DWORD v38[3]; // [rsp+24h] [rbp-284h] BYREF
  HANDLE v39; // [rsp+30h] [rbp-278h]
  IAgileReference *v40; // [rsp+38h] [rbp-270h] BYREF
  IUnknown *v41; // [rsp+40h] [rbp-268h] BYREF
  void *v42; // [rsp+48h] [rbp-260h] BYREF
  void *v43; // [rsp+50h] [rbp-258h] BYREF
  void *v44; // [rsp+58h] [rbp-250h] BYREF
  std::_Ref_count_base *v45; // [rsp+60h] [rbp-248h] BYREF
  char v46; // [rsp+68h] [rbp-240h]
  char v47; // [rsp+70h] [rbp-238h]
  void *v48; // [rsp+78h] [rbp-230h] BYREF
  std::_Ref_count_base *v49; // [rsp+80h] [rbp-228h] BYREF
  char v50; // [rsp+88h] [rbp-220h]
  HANDLE hObject; // [rsp+90h] [rbp-218h] BYREF
  std::_Ref_count_base *v52[2]; // [rsp+98h] [rbp-210h] BYREF
  HSTRING_HEADER v53; // [rsp+A8h] [rbp-200h] BYREF
  std::_Ref_count_base *v54; // [rsp+C0h] [rbp-1E8h]
  char v55; // [rsp+C8h] [rbp-1E0h]
  unsigned int v56; // [rsp+D0h] [rbp-1D8h] BYREF
  _QWORD v57[2]; // [rsp+D8h] [rbp-1D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-1C0h] BYREF
  std::_Ref_count_base *v59; // [rsp+100h] [rbp-1A8h]
  void *v60; // [rsp+108h] [rbp-1A0h]
  _QWORD *v61; // [rsp+110h] [rbp-198h]
  unsigned int *v62; // [rsp+118h] [rbp-190h]
  IUnknown **v63; // [rsp+120h] [rbp-188h]
  _QWORD v64[40]; // [rsp+130h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v57[1] = -2LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v64,
    (__int64)"ActivationWorkerThread");
  v64[0] = &ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  ApplicationHostTelemetry::ActivationWorkerThread::StartActivity((ApplicationHostTelemetry::ActivationWorkerThread *)v64);
  v37 = *((_BYTE *)a1 + 96);
  hObject = a1[10];
  v2 = (char *)hObject;
  v39 = hObject;
  v48 = *a1;
  v49 = (std::_Ref_count_base *)a1[8];
  v3 = v49;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v49);
  v50 = v37;
  v44 = v48;
  v45 = v3;
  v49 = 0LL;
  v46 = v37;
  v47 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  v4 = a1[9] != 0LL;
  *(_OWORD *)v52 = 0LL;
  if ( !v4 )
  {
    try
    {
      v5 = std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>(&v48);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=(v52, v5);
      if ( v49 )
        std::_Ref_count_base::_Decref(v49);
      v6 = v52[0];
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)v52[0] + 1, a1 + 8);
      *((_BYTE *)v6 + 88) = *((_BYTE *)a1 + 96);
      v7 = *a1 + 26;
      AcquireSRWLockExclusive(v7);
      v48 = v7;
      *(_DWORD *)v6 = LODWORD((*a1)[30].Ptr)++;
      std::vector<std::shared_ptr<MenuSection>>::push_back(&(*a1)[27], v52);
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
    }
    catch ( ... )
    {
      LODWORD(v40) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x24F,
                       (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                       v8);
      if ( v52[1] )
        std::_Ref_count_base::_Decref(v52[1]);
      v47 = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v39 = 0LL;
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      v9 = (unsigned int)v40;
      goto LABEL_124;
    }
  }
  hstringHeader.Reserved.Reserved1 = *a1;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a1[8];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &hstringHeader.Reserved.Reserved2[16],
    (__int64 *)v52);
  v53 = hstringHeader;
  *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0uLL;
  v10 = v59;
  v54 = v59;
  v59 = 0LL;
  v55 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
  v11 = v52[0];
  if ( v52[0] )
  {
    LODWORD(v40) = *(_DWORD *)v52[0];
    lambda_dcb274f288bc3b7bac1770d04ebdb625_::_lambda_dcb274f288bc3b7bac1770d04ebdb625_(
      (__int64 *)&v48,
      (__int64 *)a1 + 1,
      &v40);
    v2 = 0LL;
    v39 = 0LL;
    started = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625___(
                (char *)v11 + 16,
                hObject,
                (__int64 *)&v48);
    v9 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26B,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      v13 = v48;
      if ( v48 )
      {
        v48 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v13);
      }
      v55 = 0;
      lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
      if ( v52[1] )
        std::_Ref_count_base::_Decref(v52[1]);
      v47 = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v39 = 0LL;
      goto LABEL_124;
    }
    v14 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v14);
    }
  }
  *(_QWORD *)&v38[1] = 0LL;
  if ( !v11 )
    goto LABEL_39;
  v59 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
          (__int64)v59,
          (__int64 *)&v38[1]);
  v9 = v15;
  v59 = 0LL;
  if ( v15 >= 0 )
  {
    v48 = *(void **)&v38[1];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v48);
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (__int64)&hstringHeader,
            (const WCHAR **)off_1804ACDD0,
            v16);
    v19 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
            *(HSTRING *)(v17 + 24),
            v18,
            *(_DWORD *)v11);
    v9 = v19;
    v59 = 0LL;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x276,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v48);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
      v55 = 0;
      lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
      if ( v52[1] )
        std::_Ref_count_base::_Decref(v52[1]);
      v47 = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v39 = 0LL;
      if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_53;
      goto LABEL_124;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v48);
LABEL_39:
    v42 = 0LL;
    v20 = CMarshaledInterface::Unmarshal<IInspectable>((CMarshaledInterface *)(a1 + 7), &v42);
    v9 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27B,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
      v55 = 0;
      lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
      if ( v52[1] )
        std::_Ref_count_base::_Decref(v52[1]);
      v47 = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v39 = 0LL;
      if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_53;
      goto LABEL_124;
    }
    v43 = 0LL;
    if ( a1[9] )
    {
      v21 = CMarshaledInterface::Unmarshal<IInspectable>((CMarshaledInterface *)(a1 + 9), &v43);
      v9 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x280,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
        v55 = 0;
        lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
        if ( v52[1] )
          std::_Ref_count_base::_Decref(v52[1]);
        v47 = 0;
        lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        v39 = 0LL;
        if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_53;
        goto LABEL_124;
      }
    }
    v56 = 0;
    v57[0] = a1[11];
    v41 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
    v22 = (std::_Ref_count_base **)a1[5];
    if ( v22 )
      v23 = *v22;
    else
      v23 = 0LL;
    v24 = a1[3];
    if ( v24 )
      Ptr = v24->Ptr;
    else
      Ptr = 0LL;
    v26 = *((unsigned int *)a1 + 4);
    v41 = 0LL;
    LODWORD(hstringHeader.Reserved.Reserved1) = v26;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = Ptr;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v43;
    v59 = v23;
    v60 = v42;
    v61 = v57;
    v62 = &v56;
    v63 = &v41;
    v38[0] = ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609_(
               Ptr,
               *(_QWORD *)&v38[1],
               v26,
               &hstringHeader);
    ApplicationHostTelemetry::ActivateApplicationForExperienceWithPropertySetAndWindowFactory<long &>((__int64)v38);
    v27 = v38[0];
    if ( v38[0] >= 0 )
    {
      if ( v38[0] )
        v27 = -2147467259;
      v38[0] = v27;
      if ( v27 >= 0 )
      {
        if ( v11 )
        {
          v40 = 0LL;
          if ( v41 )
          {
            v40 = 0LL;
            v28 = wil::com_agile_query_nothrow<Microsoft::WRL::ComPtr<IInspectable> &>(&v41, &v40);
            v9 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2A4,
                (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                (const char *)(unsigned int)v28);
              wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)&v40);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
              v55 = 0;
              lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
              if ( v10 )
                std::_Ref_count_base::_Decref(v10);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
              if ( v52[1] )
                std::_Ref_count_base::_Decref(v52[1]);
              v47 = 0;
              lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
              v39 = 0LL;
              if ( (unsigned __int64)(v2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
                goto LABEL_124;
              goto LABEL_116;
            }
          }
          v29 = *a1 + 26;
          AcquireSRWLockExclusive(v29);
          hObject = v29;
          v30 = v40;
          v40 = 0LL;
          v31 = *((_QWORD *)v11 + 6);
          *((_QWORD *)v11 + 6) = v30;
          if ( v31 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
          *((_QWORD *)v11 + 10) = v57[0];
          if ( v29 )
            ReleaseSRWLockExclusive(v29);
          wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)&v40);
        }
      }
    }
    CRPCTimeout::CRPCTimeout(&hstringHeader, v37 != 0 ? 1800000 : 1000);
    v48 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v32 = CMarshaledInterface::_Unmarshal(
            (CMarshaledInterface *)(a1 + 8),
            &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
            &v48,
            0);
    v9 = v32;
    if ( v32 >= 0 )
    {
      if ( v38[0] >= 0 )
      {
        hObject = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hObject);
        if ( (**(int (__fastcall ***)(void *, GUID *, HANDLE *))v48)(
               v48,
               &GUID_bb411c46_a14f_4858_b595_da3e0023d7fd,
               &hObject) >= 0 )
        {
          v33 = (*(__int64 (__fastcall **)(HANDLE, _QWORD))(*(_QWORD *)hObject + 24LL))(hObject, v57[0]);
          if ( v33 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2B9,
              (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (const char *)(unsigned int)v33);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hObject);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2B4,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)v38[0]);
      }
      v34 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v48 + 40LL))(v48, v38[0], v56);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2BD,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v34);
      if ( v11 )
      {
        v35 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v48 + 112LL))(v48, *(unsigned int *)v11);
        if ( v35 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2C1,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v35);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&hstringHeader);
      v9 = -2144927150;
      if ( v38[0] == -2144927150 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
        v55 = 0;
        lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
        if ( v52[1] )
          std::_Ref_count_base::_Decref(v52[1]);
        v47 = 0;
        lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        v39 = 0LL;
        if ( (unsigned __int64)(v2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_124;
      }
      else
      {
        v9 = -2144927149;
        if ( v38[0] == -2144927149 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
          v55 = 0;
          lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
          if ( v10 )
            std::_Ref_count_base::_Decref(v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
          if ( v52[1] )
            std::_Ref_count_base::_Decref(v52[1]);
          v47 = 0;
          lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
          v39 = 0LL;
          if ( (unsigned __int64)(v2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
            goto LABEL_124;
        }
        else
        {
          if ( v38[0] >= 0 )
          {
            v55 = 0;
            v47 = 0;
            wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v64);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
            if ( v10 )
              std::_Ref_count_base::_Decref(v10);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
            if ( v52[1] )
              std::_Ref_count_base::_Decref(v52[1]);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
            v39 = 0LL;
            if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(v2);
            v9 = 0;
            goto LABEL_124;
          }
          v9 = v38[0];
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C7,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)v38[0]);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
          v55 = 0;
          lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
          if ( v10 )
            std::_Ref_count_base::_Decref(v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
          if ( v52[1] )
            std::_Ref_count_base::_Decref(v52[1]);
          v47 = 0;
          lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
          v39 = 0LL;
          if ( (unsigned __int64)(v2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
            goto LABEL_124;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AF,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&hstringHeader);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
      v55 = 0;
      lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
      if ( v52[1] )
        std::_Ref_count_base::_Decref(v52[1]);
      v47 = 0;
      lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v39 = 0LL;
      if ( (unsigned __int64)(v2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_124;
    }
LABEL_116:
    CloseHandle(v2);
    goto LABEL_124;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x274,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38[1]);
  v55 = 0;
  lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()(&v53);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53.Reserved.Reserved2[8]);
  if ( v52[1] )
    std::_Ref_count_base::_Decref(v52[1]);
  v47 = 0;
  lambda_06bba59364bb1426216acabb19b819b9_::operator()((__int64)&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  v39 = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_53:
    CloseHandle(v2);
LABEL_124:
  ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread((ApplicationHostTelemetry::ActivationWorkerThread *)v64);
  return v9;
}
