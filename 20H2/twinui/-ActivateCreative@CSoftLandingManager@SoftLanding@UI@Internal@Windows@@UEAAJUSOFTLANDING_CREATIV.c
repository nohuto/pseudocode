/*
 * XREFs of ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x180391540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800257B8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180071110 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800B8B04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B8B74 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180111124 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012DB64 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18038FA88 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180390334 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_180390334.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803910BC (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803911EC (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803912FC (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18039141C (--4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180397880 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x180397F78 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803980B8 (-StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803A55E0 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AA574 (-CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative(__int64 a1, _FILETIME a2)
{
  DWORD v4; // edx
  const unsigned __int16 *StringRawBuffer; // rbx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  const struct _GUID *v8; // rcx
  int Instance; // eax
  int v10; // eax
  HSTRING v11; // rcx
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v12; // rax
  int v13; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v14; // rcx
  unsigned int SoftLandingDWORDWithDefault; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  volatile int *v17; // rdx
  int v18; // eax
  unsigned int v19; // esi
  DWORD v20; // edx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v21; // rax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v22; // r10
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v24; // [rsp+20h] [rbp-E0h] BYREF
  _FILETIME pftDueTime; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v26[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v27[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v28[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  if ( **(_DWORD **)(a1 + 248) == 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 200, v4);
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(**(HSTRING **)&a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"PresentCreative");
  v27[0] = &SoftLandingTelemetry::PresentCreative::`vftable';
  SoftLandingTelemetry::PresentCreative::StartActivity((SoftLandingTelemetry::PresentCreative *)v27, StringRawBuffer);
  if ( !IsSoftLandingEnabled(0) )
  {
    v6 = -2147467225;
    goto LABEL_34;
  }
  v7 = *(_QWORD *)(a1 + 184);
  if ( !v7 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 184));
    Instance = CCourtesyEngineFactory_CreateInstance(v8, (void **)(a1 + 184));
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_34;
    }
    v7 = *(_QWORD *)(a1 + 184);
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  if ( (*(_BYTE *)(*(_QWORD *)&a2 + 116LL) & 2) == 0 && (*(_BYTE *)(*(_QWORD *)&a2 + 60LL) & 2) == 0 && v10 )
  {
    v11 = **(HSTRING **)&a2;
    LODWORD(v24) = v10;
    v26[0] = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)WindowsGetStringRawBuffer(v11, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      (const unsigned __int16 **)v26,
      (unsigned int *)&v24);
    v6 = -2147024726;
    goto LABEL_34;
  }
  v12 = *(struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **)(a1 + 184);
  ++*(_DWORD *)(a1 + 176);
  v24 = 0LL;
  v26[0] = v12;
  pftDueTime = a2;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v24);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
          (__int64 *)&v24,
          (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE **)&pftDueTime,
          v26,
          (unsigned int *)(a1 + 176));
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_27:
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v24);
    goto LABEL_34;
  }
  v14 = v24;
  if ( *((_QWORD *)v24 + 8) || (*((_BYTE *)v24 + 252) & 2) != 0 || (*((_BYTE *)v24 + 196) & 2) != 0 )
  {
    v18 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(v24);
    v6 = -2147319765;
    v19 = v18;
    if ( v18 == -2147319765 )
      goto LABEL_27;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v18);
      v6 = v19;
      goto LABEL_27;
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v27,
      v20);
  }
  else
  {
    if ( !dword_1805A0A78 )
    {
      SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"ActivationDelayTimeInMilliseconds", 0x3E8u);
      v14 = v24;
      dword_1805A0A78 = SoftLandingDWORDWithDefault;
    }
    if ( dword_1805A0E0C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1805A0E0C);
      if ( dword_1805A0E0C == -1 )
      {
        dword_18059F66C = *(_DWORD *)(a1 + 144);
        Init_thread_footer(&dword_1805A0E0C);
      }
      v14 = v24;
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_708cb3d92076b885a5130f22749c0bcc_::_lambda_invoker_cdecl_,
                        (PVOID)*((unsigned int *)v14 + 66),
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      ThreadpoolTimer);
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)dword_1805A0A78);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v28,
      (__int64)v27,
      0);
    v28[0] = &SoftLandingTelemetry::PresentCreative::`vftable';
    SoftLandingTelemetry::PresentCreative::operator=(a1 + 200, (__int64)v28);
    SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)v28);
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 192), &pftDueTime, 0, 0);
  }
  v21 = *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 168);
  v22 = v24;
  if ( v21 != v24 )
  {
    if ( v24 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(
        (__int64)v24,
        v17);
      v21 = *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 168);
    }
    pftDueTime = (_FILETIME)v21;
    *(_QWORD *)(a1 + 168) = v22;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&pftDueTime);
  }
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v24);
  v6 = 0;
LABEL_34:
  SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)v27);
  return v6;
}
