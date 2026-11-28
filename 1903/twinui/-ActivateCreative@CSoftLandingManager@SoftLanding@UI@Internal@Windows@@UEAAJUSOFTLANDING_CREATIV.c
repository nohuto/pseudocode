/*
 * XREFs of ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803C5480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008BD30 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C384C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803C41F0 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_1803C41F0.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803C4EF8 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803C5028 (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803C5204 (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803C5368 (--4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1803CBFB4 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803CC0C8 (-StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803D918C (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DE054 (-CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *creative)
{
  HRESULT v4; // edx
  const wchar_t *StringRawBuffer; // rbx
  bool v6; // r8
  unsigned int v7; // ebx
  Windows::Internal::UI::SoftLanding::ICourtesyEngine *ptr; // rcx
  const _GUID *v9; // rcx
  HRESULT Instance; // eax
  unsigned int v11; // eax
  HSTRING__ *Id; // rcx
  Windows::Internal::UI::SoftLanding::ICourtesyEngine *v13; // rax
  HRESULT v14; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v15; // rcx
  unsigned int SoftLandingDWORDWithDefault; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  HRESULT v18; // eax
  HRESULT v19; // esi
  HRESULT v20; // edx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v21; // rcx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v22; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> spPresenter; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v25; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> v26; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *v27; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::UI::SoftLanding::ICourtesyEngine *v28; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *v29; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME dueTime; // [rsp+50h] [rbp-B0h] BYREF
  SoftLandingTelemetry::PresentCreative activity; // [rsp+60h] [rbp-A0h] BYREF
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v32; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+318h] [rbp+218h]

  if ( this->_presentCreativeTelemetryActivity.m_pActivityData->m_State == Started )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_activationDelayTimer,
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &this->_presentCreativeTelemetryActivity,
      v4);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(creative->Id, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "PresentCreative",
    v6);
  activity.__vftable = (SoftLandingTelemetry::PresentCreative_vtbl *)SoftLandingTelemetry::PresentCreative::`vftable';
  SoftLandingTelemetry::PresentCreative::StartActivity(&activity, StringRawBuffer);
  if ( !IsSoftLandingEnabled(0) )
  {
    v7 = -2147467225;
    goto LABEL_35;
  }
  ptr = this->_spCourtesyEngine.ptr_;
  if ( !ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCourtesyEngine);
    Instance = CCourtesyEngineFactory_CreateInstance(v9, (void **)&this->_spCourtesyEngine.ptr_);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x77u,
        "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        Instance);
      goto LABEL_35;
    }
    ptr = this->_spCourtesyEngine.ptr_;
  }
  v11 = ptr->GetState(ptr);
  if ( (creative->BubbleContent.Options & 2) == 0 && (creative->ToastContent.Options & 2) == 0 && v11 )
  {
    Id = creative->Id;
    v25 = v11;
    v27 = (wchar_t *)WindowsGetStringRawBuffer(Id, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>((const wchar_t **)&v27, &v25);
    v7 = -2147024726;
    goto LABEL_35;
  }
  v13 = this->_spCourtesyEngine.ptr_;
  ++this->_activePresenterId;
  spPresenter.ptr_ = 0LL;
  v28 = v13;
  v29 = creative;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&spPresenter);
  v14 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
          &spPresenter.ptr_,
          &v29,
          &v28,
          &this->_activePresenterId);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x81u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v14);
LABEL_28:
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&spPresenter);
    goto LABEL_35;
  }
  v15 = spPresenter.ptr_;
  if ( spPresenter.ptr_->_visualObject.hstr_
    || (spPresenter.ptr_->_bubble.Options & 2) != 0
    || (spPresenter.ptr_->_toast.Options & 2) != 0 )
  {
    v18 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(spPresenter.ptr_);
    v7 = -2147319765;
    v19 = v18;
    if ( v18 == -2147319765 )
      goto LABEL_28;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x88u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v18);
      v7 = v19;
      goto LABEL_28;
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_activationDelayTimer,
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v20);
  }
  else
  {
    if ( !activationDelayTimeInMilliseconds )
    {
      SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"ActivationDelayTimeInMilliseconds", 0x3E8u);
      v15 = spPresenter.ptr_;
      activationDelayTimeInMilliseconds = SoftLandingDWORDWithDefault;
    }
    if ( dword_1805D9E38 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 64LL) )
    {
      Init_thread_header(&dword_1805D9E38);
      if ( dword_1805D9E38 == -1 )
      {
        uiActivationDelayTimerExpiredMessage = this->_activateMessage.uiMessage;
        Init_thread_footer(&dword_1805D9E38);
      }
      v15 = spPresenter.ptr_;
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        lambda_708cb3d92076b885a5130f22749c0bcc_::_lambda_invoker_cdecl_,
                        (PVOID)v15->_id,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_activationDelayTimer,
      ThreadpoolTimer);
    dueTime = (_FILETIME)(-10000LL * activationDelayTimeInMilliseconds);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &v32,
      &activity,
      0);
    v32.__vftable = (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)SoftLandingTelemetry::PresentCreative::`vftable';
    SoftLandingTelemetry::PresentCreative::operator=(
      &this->_presentCreativeTelemetryActivity,
      (SoftLandingTelemetry::PresentCreative *)&v32);
    SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)&v32);
    SetThreadpoolTimer(this->_activationDelayTimer.m_ptr, &dueTime, 0, 0);
  }
  v21 = this->_spActivePresenter.ptr_;
  v22 = spPresenter.ptr_;
  if ( v21 != spPresenter.ptr_ )
  {
    v26.ptr_ = spPresenter.ptr_;
    if ( spPresenter.ptr_ )
    {
      _InterlockedIncrement(&spPresenter.ptr_->refcount_);
      v21 = this->_spActivePresenter.ptr_;
      v22 = v26.ptr_;
    }
    v26.ptr_ = v21;
    this->_spActivePresenter.ptr_ = v22;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&spPresenter);
  v7 = 0;
LABEL_35:
  SoftLandingTelemetry::PresentCreative::~PresentCreative(&activity);
  return v7;
}
