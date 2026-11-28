/*
 * XREFs of ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803F75E0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B67DC (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800E7990 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F4B18 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z @ 0x1803F6138 (--$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z.c)
 *     ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F6288 (--1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F6AE4 (-InternalRelease@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803F6D8C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@wil@@CAX_NW4Report.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1803F6F24 (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803FFE6C (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804047EC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1804049E0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        HSTRING creativeId,
        HSTRING creativeRuleId,
        int creativeWithdrawn)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v9; // r8
  unsigned int v10; // ebx
  wil::ReportingKind v11; // edx
  bool v12; // cl
  unsigned __int64 v13; // r8
  const wchar_t *v14; // rax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *ptr; // rcx
  int v16; // eax
  unsigned int v17; // edx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v18; // rbx
  HRESULT v19; // eax
  HRESULT v20; // edi
  HRESULT v21; // edx
  HRESULT v23; // eax
  bool v24; // [rsp+40h] [rbp-C0h] BYREF
  INT32 result; // [rsp+44h] [rbp-BCh] BYREF
  Windows::Internal::String activeId; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  int pvData; // [rsp+54h] [rbp-ACh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> spPresenter; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *v30; // [rsp+60h] [rbp-A0h] BYREF
  SoftLandingTelemetry::WithdrawCreative activity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  StringRawBuffer = WindowsGetStringRawBuffer(creativeId, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "WithdrawCreative",
    v9);
  activity.__vftable = (SoftLandingTelemetry::WithdrawCreative_vtbl *)SoftLandingTelemetry::WithdrawCreative::`vftable';
  SoftLandingTelemetry::WithdrawCreative::StartActivity(&activity, StringRawBuffer, creativeWithdrawn != 0);
  v24 = creativeWithdrawn != 0;
  v30 = (wchar_t *)WindowsGetStringRawBuffer(creativeId, 0LL);
  SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>(
    &activity,
    (const wchar_t **)&v30,
    &v24);
  if ( !IsSoftLandingEnabled(0) )
  {
    v10 = -2147467225;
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
      wil::Feature<__WilFeatureTraits_Feature_RDX_SoftLanding>::ReportUsageToService(v12, v11, v13);
      v14 = WindowsGetStringRawBuffer(creativeRuleId, 0LL);
      SetCreativeImpression(v14);
    }
  }
  ptr = this->_spActivePresenter.ptr_;
  if ( !ptr )
  {
    v23 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(creativeId);
    v10 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE8u,
        "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        v23);
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  activeId._hstring = 0LL;
  v16 = WindowsDuplicateString(ptr->_creativeId.hstr_, &activeId._hstring);
  v10 = v16;
  if ( v16 >= 0 )
  {
    result = 0;
    WindowsCompareStringOrdinal(activeId._hstring, creativeId, &result);
    if ( result )
    {
      v16 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(creativeId);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 227;
        goto LABEL_23;
      }
    }
    else
    {
      v18 = this->_spActivePresenter.ptr_;
      spPresenter.ptr_ = v18;
      if ( v18 )
      {
        _InterlockedIncrement(&v18->refcount_);
        v18 = spPresenter.ptr_;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&this->_spActivePresenter);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &this->_activationDelayTimer,
        0LL);
      v19 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v18);
      v10 = -2147019873;
      v20 = v19;
      if ( v19 == -2147019873 )
        goto LABEL_15;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xDFu,
          "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          v19);
        v10 = v20;
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&spPresenter);
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(&spPresenter);
    }
    if ( activeId._hstring )
      WindowsDeleteString(activeId._hstring);
LABEL_19:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v21);
    v10 = 0;
    goto LABEL_20;
  }
  v17 = 214;
LABEL_23:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    v16);
LABEL_24:
  if ( activeId._hstring )
    WindowsDeleteString(activeId._hstring);
LABEL_20:
  SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative(&activity);
  return v10;
}
