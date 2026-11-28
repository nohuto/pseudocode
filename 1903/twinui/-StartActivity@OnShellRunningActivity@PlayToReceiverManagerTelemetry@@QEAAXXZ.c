/*
 * XREFs of ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x18006674C
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x1800896F8 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180007558 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18006681C (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     TraceLoggingProviderEnabled @ 0x180068718 (TraceLoggingProviderEnabled.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::StartActivity(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this)
{
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  wil::details::static_lazy<PlayToReceiverManagerLogging> *v3; // rcx
  PlayToReceiverManagerLogging *v4; // rax
  wil::details::static_lazy<PlayToReceiverManagerLogging> *v5; // rcx
  PlayToReceiverManagerLogging *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  int v8; // edx
  DWORD CurrentThreadId; // eax
  const _GUID *v10; // rax
  unsigned int cData; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &result);
  m_pActivityData = this->m_pActivityData;
  v4 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v3,
         lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4->m_providerHandle, 5u, 0LL) )
  {
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  }
  else
  {
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
    *(_QWORD *)m_pActivityData->m_Id.Data4 = 0LL;
  }
  m_pActivityData->m_State = Started;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
  v6 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v5,
         lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  m_providerHandle = v6->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v6->m_providerHandle, 0LL) )
  {
    _TlgData[2].Reserved &= v8;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[2].Size = 8;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[3].Reserved = 0;
    LODWORD(result.m_ptr) = CurrentThreadId;
    _TlgData[3].Ptr = (unsigned __int64)&result;
    _TlgData[3].Size = 4;
    v10 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, &TlgEvent_784._TlgChannel, &this->m_pActivityData->m_Id, v10, cData, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
