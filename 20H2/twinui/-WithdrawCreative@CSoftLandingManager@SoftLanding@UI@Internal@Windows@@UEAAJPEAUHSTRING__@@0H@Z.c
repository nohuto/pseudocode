/*
 * XREFs of ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x180398770
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800257B8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x18004FA8C (_tlgKeywordOn.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180071110 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x1800769D8 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180111124 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012DB64 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1801AFDEC (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18038FA88 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x180391328 (--1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180397880 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180397FD8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@details@wil@@QEAAX_NW4R.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x180398170 (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803A40F0 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803A8B58 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803A8D98 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        HSTRING a2,
        HSTRING a3,
        int a4)
{
  unsigned __int8 v7; // r15
  const unsigned __int16 *StringRawBuffer; // rbx
  PCWSTR v10; // rbx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned int v15; // ebx
  __int64 v16; // r8
  const unsigned __int16 *v17; // rax
  __int64 v18; // rcx
  HRESULT v19; // eax
  __int64 v20; // rdx
  volatile int *v21; // rdx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v22; // rbx
  int v23; // eax
  unsigned int v24; // edi
  DWORD v25; // edx
  int v27; // eax
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pvData[2]; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v31[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v7 = a4 != 0;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"WithdrawCreative");
  v31[0] = &SoftLandingTelemetry::WithdrawCreative::`vftable';
  SoftLandingTelemetry::WithdrawCreative::StartActivity(
    (SoftLandingTelemetry::WithdrawCreative *)v31,
    StringRawBuffer,
    v7);
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  v12 = (_DWORD *)wil::details::static_lazy<SoftLandingLogging>::get(
                    v11,
                    _lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)[1];
  if ( *v12 > 5u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
  {
    LOBYTE(v28) = v7;
    *(_QWORD *)pvData = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
      v13,
      (unsigned __int8 *)dword_1804E1D7C,
      (const GUID *)(v31[6] + 8LL),
      v14,
      (const WCHAR **)pvData,
      (__int64)&v28);
  }
  if ( !IsSoftLandingEnabled(0) )
  {
    v15 = -2147467225;
    goto LABEL_23;
  }
  if ( a4 )
  {
    pcbData[0] = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
      L"Enabled",
      0x20010010u,
      0LL,
      pvData,
      pcbData);
    if ( pvData[0] )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_RDX_SoftLanding>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_RDX_SoftLanding>::GetImpl'::`2'::impl,
        1u,
        v16);
      v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
      SetCreativeImpression(v17);
    }
  }
  v18 = *((_QWORD *)this + 21);
  if ( !v18 )
  {
    v27 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(a2);
    v15 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v27);
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  *(_QWORD *)pvData = 0LL;
  v19 = WindowsDuplicateString(*(HSTRING *)(v18 + 48), (HSTRING *)pvData);
  v15 = v19;
  if ( v19 >= 0 )
  {
    pcbData[0] = 0;
    WindowsCompareStringOrdinal(*(HSTRING *)pvData, a2, (INT32 *)pcbData);
    if ( pcbData[0] )
    {
      v19 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(a2);
      v15 = v19;
      if ( v19 < 0 )
      {
        v20 = 227LL;
        goto LABEL_26;
      }
    }
    else
    {
      v22 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)*((_QWORD *)this + 21);
      *(_QWORD *)pcbData = v22;
      if ( v22 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(
          (__int64)v22,
          v21);
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)this + 21);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 24,
        0LL);
      v23 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v22);
      v15 = -2147019873;
      v24 = v23;
      if ( v23 == -2147019873 )
        goto LABEL_18;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDF,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)(unsigned int)v23);
        v15 = v24;
LABEL_18:
        Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)pcbData);
        goto LABEL_27;
      }
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)pcbData);
    }
    if ( *(_QWORD *)pvData )
      WindowsDeleteString(*(HSTRING *)pvData);
LABEL_22:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v31,
      v25);
    v15 = 0;
    goto LABEL_23;
  }
  v20 = 214LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    (const char *)(unsigned int)v19);
LABEL_27:
  if ( *(_QWORD *)pvData )
    WindowsDeleteString(*(HSTRING *)pvData);
LABEL_23:
  SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative((SoftLandingTelemetry::WithdrawCreative *)v31);
  return v15;
}
