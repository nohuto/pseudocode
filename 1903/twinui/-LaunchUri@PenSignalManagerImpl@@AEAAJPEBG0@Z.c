/*
 * XREFs of ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1800C1980
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1800C1438 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A5E2C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A6520 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C0C64 (--0-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Par.c)
 *     ??1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ @ 0x1800C0E9C (--1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ.c)
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ @ 0x1800C23AC (-PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ.c)
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z @ 0x1800C2608 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C2770 (-Stop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E95D4 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18036FEF4 (--$As@UILauncherStatics@System@Windows@@@-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV-$C.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall PenSignalManagerImpl::LaunchUri(
        PenSignalManagerImpl *this,
        wchar_t *uriStr,
        Windows::System::ILauncherStatics *packageFamilyNameStr)
{
  HRESULT v4; // eax
  Microsoft::WRL::Details::Dummy v5; // r8
  unsigned int v6; // ebx
  unsigned int v7; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> *ptr; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  const char *v13; // rdx
  bool v14; // r8
  unsigned int v15; // edx
  HRESULT v16; // eax
  unsigned int v17; // edx
  Microsoft::WRL::Details::Dummy v18; // r8
  Windows::Foundation::IUriRuntimeClassFactory *v19; // rbx
  __int64 v20; // rax
  Windows::System::ILauncherOptions *v21; // rbx
  HRESULT v22; // edx
  Windows::System::ILauncherOptions *v24; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> launcherStatics; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> launcherOptions; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IActivationFactory> launcherFactory; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> launcherOptions2; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> > factory; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *strRef; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> launcher; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v34; // [rsp+80h] [rbp-88h] BYREF
  __int64 v35; // [rsp+88h] [rbp-80h]
  Microsoft::WRL::Wrappers::HStringReference v36; // [rsp+90h] [rbp-78h] BYREF
  PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched launchUriActivity; // [rsp+B0h] [rbp-58h] BYREF
  void *retaddr; // [rsp+220h] [rbp+118h]

  v35 = -2LL;
  strRef = uriStr;
  launcher.ptr_ = packageFamilyNameStr;
  launcherStatics.ptr_ = 0LL;
  factory.ptr_ = 0LL;
  v34.ptr_ = 0LL;
  uri.ptr_ = 0LL;
  launcherFactory.ptr_ = 0LL;
  uriFactory.ptr_ = 0LL;
  v36.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v36, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v36.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&factory);
  v6 = v4;
  v36.hstr_ = 0LL;
  if ( v4 >= 0 )
  {
    ptr = factory.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const wchar_t **)&strRef, v5);
    v10 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launcherStatics);
    v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> *, _QWORD, Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> *))ptr->ptr_[6].__vftable)(
           ptr,
           *(_QWORD *)(v10 + 24),
           &launcherStatics);
    v6 = v4;
    v36.hstr_ = 0LL;
    if ( v4 < 0 )
    {
      v7 = 234;
      goto LABEL_5;
    }
    launcherOptions2.ptr_ = 0LL;
    v36.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v36,
      RuntimeClass_Windows_System_Launcher,
      0x18u,
      0x17u);
    v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
            v36.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IActivationFactory> >)&launcherOptions2);
    v6 = v11;
    v36.hstr_ = 0LL;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xEDu,
        "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v11);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launcherOptions2);
      goto LABEL_24;
    }
    launcherOptions.ptr_ = 0LL;
    v12 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(
            (Microsoft::WRL::ComPtr<IActivationFactory> *)&launcherOptions2,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> >)&launcherOptions);
    v6 = v12;
    if ( v12 < 0 )
    {
      v15 = 239;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v12);
      goto LABEL_22;
    }
    if ( packageFamilyNameStr )
    {
      wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType> *)&launchUriActivity.m_callbackHolder,
        v13,
        v14);
      launchUriActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StartActivity(
        (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)&launchUriActivity.m_callbackHolder,
        (const wchar_t *)packageFamilyNameStr);
      v36.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v36, L"Windows.System.LauncherOptions", 0x1Fu, 0x1Eu);
      v16 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
              v36.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> >)&launcherFactory);
      v6 = v16;
      v36.hstr_ = 0LL;
      if ( v16 < 0 )
      {
        v17 = 244;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
          v16);
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched((PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)&launchUriActivity.m_callbackHolder);
LABEL_22:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launcherOptions);
        goto LABEL_23;
      }
      v16 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              (Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> *)&launcherFactory,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> >)&uriFactory);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 245;
        goto LABEL_19;
      }
      v19 = uriFactory.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const wchar_t **)&launcher, v18);
      v16 = ((__int64 (__fastcall *)(Windows::Foundation::IUriRuntimeClassFactory *, _QWORD))v19->CreateWithRelativeUri)(
              v19,
              *(_QWORD *)(v20 + 24));
      v6 = v16;
      v36.hstr_ = 0LL;
      if ( v16 < 0 )
      {
        v17 = 246;
        goto LABEL_19;
      }
      v21 = launcherOptions.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
      v16 = ((__int64 (__fastcall *)(Windows::System::ILauncherOptions *, Windows::System::ILauncherStatics *, IActivationFactory *, Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *))v21->put_DisplayApplicationPicker)(
              v21,
              launcherStatics.ptr_,
              launcherFactory.ptr_,
              &uri);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 247;
        goto LABEL_19;
      }
      wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType> *)&launchUriActivity.m_callbackHolder,
        v22);
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched((PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)&launchUriActivity.m_callbackHolder);
    }
    else
    {
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Tips_Launched();
      v24 = launcherOptions.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
      v12 = ((__int64 (__fastcall *)(Windows::System::ILauncherOptions *, Windows::System::ILauncherStatics *, Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *))v24->get_DisplayApplicationPicker)(
              v24,
              launcherStatics.ptr_,
              &uri);
      v6 = v12;
      if ( v12 < 0 )
      {
        v15 = 253;
        goto LABEL_27;
      }
    }
    v6 = 0;
    goto LABEL_22;
  }
  v7 = 233;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp", v4);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launcherFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uri);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launcherStatics);
  return v6;
}
