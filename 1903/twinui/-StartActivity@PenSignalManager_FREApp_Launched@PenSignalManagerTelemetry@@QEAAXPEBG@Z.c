/*
 * XREFs of ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z @ 0x1800C2608
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1800C1980 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     TraceLoggingProviderEnabled @ 0x180068718 (TraceLoggingProviderEnabled.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800C1DBC (-LockExclusive@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgRefl.c)
 *     ?Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800C243C (-Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x180114220 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

void __fastcall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StartActivity(
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *this,
        const wchar_t *freApp)
{
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  wil::details::static_lazy<PenSignalManagerLogging> *v5; // rcx
  const _TlgProvider_t *v6; // rax
  wil::details::static_lazy<PenSignalManagerLogging> *v7; // rcx
  const _TlgProvider_t *v8; // rax
  const _TlgProvider_t *v9; // rdi
  DWORD CurrentThreadId; // eax
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType> *v11; // r8
  const _GUID *v12; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+30h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-19h] BYREF

  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &result);
  m_pActivityData = this->m_pActivityData;
  v6 = PenSignalManagerLogging::Provider(v5);
  if ( TraceLoggingProviderEnabled(v6, 5u, 0x400000000000uLL) )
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
  v8 = PenSignalManagerLogging::Provider(v7);
  v9 = v8;
  if ( v8->LevelPlus1 > 5 && TlgKeywordOn(v8, 0x400000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&`PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StartActivity'::`4'::_TlgActivityPrivacyTag;
    _TlgData[2].Size = 8;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[3].Reserved = 0;
    LODWORD(result.m_ptr) = CurrentThreadId;
    _TlgData[3].Size = 4;
    _TlgData[3].Ptr = (unsigned __int64)&result;
    TlgCreateWsz(&_TlgData[4], freApp);
    v11 = this->m_pActivityData;
    if ( !v11->m_HasRelatedId || _TlgGuidIsZero(&v11->m_CapturedRelatedId) )
      v12 = 0LL;
    TlgWrite(v9, (char *)&TlgEvent_856._TlgChannel, &v11->m_Id, v12, 5u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
