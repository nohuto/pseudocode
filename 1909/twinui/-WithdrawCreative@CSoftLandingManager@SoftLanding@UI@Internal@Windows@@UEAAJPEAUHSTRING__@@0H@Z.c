/*
 * XREFs of ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803D1B10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180019B14 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18001DC1C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801117F8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012C280 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C283C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z @ 0x1803C40B8 (--$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z.c)
 *     ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803C4220 (--1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803D09E8 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803D11A4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@wil@@CAX_NW4Report.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1803D137C (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803DCCD0 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803E17DC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803E19F4 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        HSTRING a2,
        HSTRING a3,
        int a4)
{
  unsigned __int8 v7; // di
  const WCHAR *StringRawBuffer; // rbx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  const unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  HRESULT v16; // eax
  __int64 v17; // rdx
  volatile int *v18; // rdx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v19; // rbx
  int v20; // eax
  unsigned int v21; // edi
  int v23; // eax
  unsigned __int8 v24[8]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING newString; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v27[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v7 = a4 != 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"WithdrawCreative");
  v27[0] = &SoftLandingTelemetry::WithdrawCreative::`vftable';
  SoftLandingTelemetry::WithdrawCreative::StartActivity(
    (SoftLandingTelemetry::WithdrawCreative *)v27,
    StringRawBuffer,
    v7);
  v24[0] = v7;
  newString = (HSTRING)WindowsGetStringRawBuffer(a2, 0LL);
  SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>(
    (__int64)v27,
    (LPCWSTR *)&newString,
    (__int64)v24);
  if ( !IsSoftLandingEnabled(0) )
  {
    v10 = -2147467225;
    goto LABEL_20;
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
      &newString,
      pcbData);
    if ( (_DWORD)newString )
    {
      wil::Feature<__WilFeatureTraits_Feature_RDX_SoftLanding>::ReportUsageToService(v12, v11, v13);
      v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
      SetCreativeImpression(v14);
    }
  }
  v15 = *((_QWORD *)this + 21);
  if ( !v15 )
  {
    v23 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(a2);
    v10 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  newString = 0LL;
  v16 = WindowsDuplicateString(*(HSTRING *)(v15 + 48), &newString);
  v10 = v16;
  if ( v16 >= 0 )
  {
    pcbData[0] = 0;
    WindowsCompareStringOrdinal(newString, a2, (INT32 *)pcbData);
    if ( pcbData[0] )
    {
      v16 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(a2);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 227LL;
        goto LABEL_23;
      }
    }
    else
    {
      v19 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)*((_QWORD *)this + 21);
      *(_QWORD *)pcbData = v19;
      if ( v19 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(
          (__int64)v19,
          v18);
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)this + 21);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 24,
        0LL);
      v20 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v19);
      v10 = -2147019873;
      v21 = v20;
      if ( v20 == -2147019873 )
        goto LABEL_15;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDF,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)(unsigned int)v20);
        v10 = v21;
LABEL_15:
        Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)pcbData);
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)pcbData);
    }
    if ( newString )
      WindowsDeleteString(newString);
LABEL_19:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v27);
    v10 = 0;
    goto LABEL_20;
  }
  v17 = 214LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    (const char *)(unsigned int)v16);
LABEL_24:
  if ( newString )
    WindowsDeleteString(newString);
LABEL_20:
  SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative((SoftLandingTelemetry::WithdrawCreative *)v27);
  return v10;
}
