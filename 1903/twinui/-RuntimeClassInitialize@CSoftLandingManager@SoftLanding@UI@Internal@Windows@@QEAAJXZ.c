/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18008F084
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008F314 (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Detail.c)
 * Callees:
 *     ?SetStopResult@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800074E0 (-SetStopResult@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180007558 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800476BC (-ReportStopActivity@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008BC9C (--0-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18008E30C (-StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18008E3D0 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     ??1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18008EDB4 (--1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18008F160 (-_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18020E590 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        const char *a2,
        bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  bool v6; // bl
  void (__fastcall *v8)(); // rax
  wil::details::static_lazy<SoftLandingLogging> *v9; // rcx
  SoftLandingLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  int v12; // edx
  DWORD CurrentThreadId; // eax
  HRESULT phr; // [rsp+30h] [rbp-D0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  SoftLandingTelemetry::SoftLandingManagerInitializeActivity softLandingManagerInitializeActivity; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+190h] [rbp+90h] BYREF
  __int64 *v19; // [rsp+1B0h] [rbp+B0h]
  int v20; // [rsp+1B8h] [rbp+B8h]
  int v21; // [rsp+1BCh] [rbp+BCh]
  HRESULT *p_phr; // [rsp+1C0h] [rbp+C0h]
  int v23; // [rsp+1C8h] [rbp+C8h]
  int v24; // [rsp+1CCh] [rbp+CCh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > *p_result; // [rsp+1D0h] [rbp+D0h]
  int v26; // [rsp+1D8h] [rbp+D8h]
  int v27; // [rsp+1DCh] [rbp+DCh]
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &softLandingManagerInitializeActivity,
    a2,
    a3);
  softLandingManagerInitializeActivity.__vftable = (SoftLandingTelemetry::SoftLandingManagerInitializeActivity_vtbl *)SoftLandingTelemetry::SoftLandingManagerInitializeActivity::`vftable';
  SoftLandingTelemetry::SoftLandingManagerInitializeActivity::StartActivity(&softLandingManagerInitializeActivity);
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RuntimeClassInitializeHelper(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x132u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v4);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      &softLandingManagerInitializeActivity,
      &result);
    v6 = wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
           (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType> *)softLandingManagerInitializeActivity.m_pActivityData,
           0,
           &phr);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
    if ( v6 )
    {
      wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        &softLandingManagerInitializeActivity,
        phr);
    }
    else
    {
      v8 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
      v10 = wil::details::static_lazy<SoftLandingLogging>::get(v9, v8);
      m_providerHandle = v10->m_providerHandle;
      if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0LL) )
      {
        v21 &= v12;
        phr &= v12;
        v24 &= v12;
        v19 = &v16;
        p_phr = &phr;
        v16 = 0x1000000LL;
        v20 = 8;
        v23 = 4;
        CurrentThreadId = GetCurrentThreadId();
        v27 = 0;
        LODWORD(result.m_ptr) = CurrentThreadId;
        p_result = &result;
        v26 = 4;
        TlgWrite(
          m_providerHandle,
          (char *)&TlgEvent_4._TlgChannel,
          &softLandingManagerInitializeActivity.m_pActivityData->m_Id,
          0LL,
          5u,
          &pData);
      }
    }
    if ( softLandingManagerInitializeActivity.m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StopWatching(&softLandingManagerInitializeActivity.m_callbackHolder);
    v5 = 0;
  }
  SoftLandingTelemetry::SoftLandingManagerInitializeActivity::~SoftLandingManagerInitializeActivity(&softLandingManagerInitializeActivity);
  return v5;
}
