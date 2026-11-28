/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002F810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18002F954 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002FAFC (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002FB98 (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x18002FC04 (-get@-$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008B31C (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::SubscribeToServices(
        MsaWindowManagerImpl *this,
        IServiceProvider *pServiceProvider,
        bool a3)
{
  wil::details::static_lazy<MSAWindowManagerLogging> *v5; // rcx
  MSAWindowManagerLogging *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // edx
  const _GUID *v12; // rax
  unsigned int cData; // edx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-C8h] BYREF
  MSAWindowManagerTelemetry::SubscribeToServicesActivity subscribeActivity; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+198h] [rbp+90h] BYREF
  const unsigned __int64 *v19; // [rsp+1B8h] [rbp+B0h]
  int v20; // [rsp+1C0h] [rbp+B8h]
  int v21; // [rsp+1C4h] [rbp+BCh]
  _QWORD *v22; // [rsp+1C8h] [rbp+C0h]
  int v23; // [rsp+1D0h] [rbp+C8h]
  int v24; // [rsp+1D4h] [rbp+CCh]
  void *retaddr; // [rsp+200h] [rbp+F8h]

  v16[1] = -2LL;
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&subscribeActivity.m_callbackHolder,
    "SubscribeToServicesActivity",
    a3);
  subscribeActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&subscribeActivity.m_callbackHolder);
  v6 = wil::details::static_lazy<MSAWindowManagerLogging>::get(
         v5,
         lambda_ee38b9d7056d0b273ce2b9b483012c24_::_lambda_invoker_cdecl_);
  m_providerHandle = v6->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v6->m_providerHandle, 0x200000000000uLL) )
  {
    v19 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v20 = 8;
    v21 = 0;
    LODWORD(v16[0]) = GetCurrentThreadId();
    v22 = v16;
    v23 = 4;
    v24 = 0;
    v12 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&subscribeActivity.m_callbackHolder);
    TlgWrite(
      m_providerHandle,
      &unk_180507A8A,
      (const _GUID *)(*(_QWORD *)&subscribeActivity.m_activityData.m_State + 8LL),
      v12,
      cData,
      &pData);
  }
  if ( !LODWORD(subscribeActivity.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)&subscribeActivity.m_callbackHolder.m_pCallback);
  v15.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v8 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_AppCrusher_0,
         &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
         (void **)&v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = 52;
LABEL_12:
    wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v8);
    goto LABEL_7;
  }
  v8 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _QWORD, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > *))v15.ptr_->__vftable[1].GetMobodyApplication)(
         v15.ptr_,
         (unsigned __int64)&this->_rgPublish & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_cs.cs_.LockCount >> 64),
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = 53;
    goto LABEL_12;
  }
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&subscribeActivity.m_callbackHolder,
    v10);
  v9 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)&subscribeActivity.m_callbackHolder);
  return v9;
}
