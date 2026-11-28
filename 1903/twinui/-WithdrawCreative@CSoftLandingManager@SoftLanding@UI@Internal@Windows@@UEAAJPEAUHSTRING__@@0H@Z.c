/*
 * XREFs of ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803CC980
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008BD30 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C384C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z @ 0x1803C50C8 (--$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z.c)
 *     ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803C5230 (--1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803CC014 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@wil@@CAX_NW4Report.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1803CC1EC (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803D7B40 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803DC64C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803DC864 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        HSTRING creativeId,
        HSTRING creativeRuleId,
        int creativeWithdrawn)
{
  bool v7; // di
  const wchar_t *StringRawBuffer; // rbx
  bool v10; // r8
  unsigned int v11; // ebx
  wil::ReportingKind v12; // edx
  bool v13; // cl
  unsigned __int64 v14; // r8
  const wchar_t *v15; // rax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *ptr; // rcx
  int v17; // eax
  unsigned int v18; // edx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v19; // rbx
  HRESULT v20; // eax
  HRESULT v21; // edi
  HRESULT v22; // edx
  HRESULT v24; // eax
  bool v25; // [rsp+40h] [rbp-C0h] BYREF
  INT32 result; // [rsp+44h] [rbp-BCh] BYREF
  Windows::Internal::String activeId; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  int pvData; // [rsp+54h] [rbp-ACh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> spPresenter; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *v31; // [rsp+60h] [rbp-A0h] BYREF
  SoftLandingTelemetry::WithdrawCreative activity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  v7 = creativeWithdrawn != 0;
  StringRawBuffer = WindowsGetStringRawBuffer(creativeId, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "WithdrawCreative",
    v10);
  activity.__vftable = (SoftLandingTelemetry::WithdrawCreative_vtbl *)SoftLandingTelemetry::WithdrawCreative::`vftable';
  SoftLandingTelemetry::WithdrawCreative::StartActivity(&activity, StringRawBuffer, v7);
  v25 = v7;
  v31 = (wchar_t *)WindowsGetStringRawBuffer(creativeId, 0LL);
  SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>(
    &activity,
    (const wchar_t **)&v31,
    &v25);
  if ( !IsSoftLandingEnabled(0) )
  {
    v11 = -2147467225;
    goto LABEL_20;
  }
  if ( creativeWithdrawn )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      c_retailDemoKeyOobeWrite,
      c_retailDemoValueEnabled,
      0x20010010u,
      0LL,
      &pvData,
      &pcbData);
    if ( pvData )
    {
      wil::Feature<__WilFeatureTraits_Feature_RDX_SoftLanding>::ReportUsageToService(v13, v12, v14);
      v15 = WindowsGetStringRawBuffer(creativeRuleId, 0LL);
      SetCreativeImpression(v15);
    }
  }
  ptr = this->_spActivePresenter.ptr_;
  if ( !ptr )
  {
    v24 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(creativeId);
    v11 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xE8u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v24);
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  activeId._hstring = 0LL;
  v17 = WindowsDuplicateString(ptr->_creativeId.hstr_, &activeId._hstring);
  v11 = v17;
  if ( v17 >= 0 )
  {
    result = 0;
    WindowsCompareStringOrdinal(activeId._hstring, creativeId, &result);
    if ( result )
    {
      v17 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(creativeId);
      v11 = v17;
      if ( v17 < 0 )
      {
        v18 = 227;
        goto LABEL_23;
      }
    }
    else
    {
      v19 = this->_spActivePresenter.ptr_;
      spPresenter.ptr_ = v19;
      if ( v19 )
      {
        _InterlockedIncrement(&v19->refcount_);
        v19 = spPresenter.ptr_;
      }
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&this->_spActivePresenter);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &this->_activationDelayTimer,
        0LL);
      v20 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v19);
      v11 = -2147019873;
      v21 = v20;
      if ( v20 == -2147019873 )
        goto LABEL_15;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xDFu,
          "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          v20);
        v11 = v21;
LABEL_15:
        Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&spPresenter);
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&spPresenter);
    }
    if ( activeId._hstring )
      WindowsDeleteString(activeId._hstring);
LABEL_19:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v22);
    v11 = 0;
    goto LABEL_20;
  }
  v18 = 214;
LABEL_23:
  wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v17);
LABEL_24:
  if ( activeId._hstring )
    WindowsDeleteString(activeId._hstring);
LABEL_20:
  SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative(&activity);
  return v11;
}
