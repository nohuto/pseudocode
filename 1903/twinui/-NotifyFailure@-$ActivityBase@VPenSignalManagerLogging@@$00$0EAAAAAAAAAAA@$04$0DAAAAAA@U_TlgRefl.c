/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800C1E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800C1DBC (-LockExclusive@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgRefl.c)
 *     ?Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800C243C (-Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180111120 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

char __fastcall wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::FailureInfo *failure)
{
  BOOL v4; // ebx
  const _TlgProvider_t *v5; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v11; // rdx
  const _TlgProvider_t *v12; // r10
  const char *v13; // rdx
  const char *v14; // rdx
  const wchar_t *v15; // rdx
  const char *v16; // rdx
  const char *v17; // rdx
  const char *v18; // rdx
  int failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v21; // r10
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  HRESULT v23; // eax
  HRESULT hr; // [rsp+30h] [rbp-D0h] BYREF
  __int32 type; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int threadId; // [rsp+38h] [rbp-C8h] BYREF
  __int32 contextId; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = !this->WasAlreadyReportedToTelemetry(this, failure->failureId);
  v5 = PenSignalManagerLogging::Provider();
  if ( v4 )
  {
    if ( v5->LevelPlus1 > 2 && TlgKeywordOn(v5, 0x600000000000uLL) )
    {
      pszFile = failure->pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&v31;
      hr = failure->hr;
      _TlgData[3].Ptr = (unsigned __int64)&hr;
      v31 = 0x1000000LL;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      TlgCreateSz(&_TlgData[4], pszFile);
      pszModule = failure->pszModule;
      _TlgData[5].Ptr = (unsigned __int64)&failure->uLineNumber;
      *(_QWORD *)&_TlgData[5].Size = 4LL;
      TlgCreateSz(&_TlgData[6], pszModule);
      pszMessage = failure->pszMessage;
      type = failure->type;
      _TlgData[7].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[7].Size = 4LL;
      TlgCreateWsz(&_TlgData[8], pszMessage);
      pszCallContext = failure->pszCallContext;
      threadId = failure->threadId;
      _TlgData[9].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[9].Size = 4LL;
      TlgCreateSz(&_TlgData[10], pszCallContext);
      contextName = failure->callContextOriginating.contextName;
      contextId = failure->callContextOriginating.contextId;
      _TlgData[11].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[11].Size = 4LL;
      TlgCreateSz(&_TlgData[12], contextName);
      TlgCreateWsz(&_TlgData[13], failure->callContextOriginating.contextMessage);
      v11 = failure->callContextCurrent.contextName;
      v29 = failure->callContextCurrent.contextId;
      _TlgData[14].Ptr = (unsigned __int64)&v29;
      *(_QWORD *)&_TlgData[14].Size = 4LL;
      TlgCreateSz(&_TlgData[15], v11);
      TlgCreateWsz(&_TlgData[16], failure->callContextCurrent.contextMessage);
      TlgWrite(v12, (char *)&TlgEvent_63._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x11u, _TlgData);
    }
  }
  else if ( v5->LevelPlus1 > 2 && TlgKeywordOn(v5, 0x400000000000uLL) )
  {
    v13 = failure->pszFile;
    _TlgData[2].Ptr = (unsigned __int64)&lock;
    v29 = failure->hr;
    _TlgData[3].Ptr = (unsigned __int64)&v29;
    lock.m_ptr = (_RTL_SRWLOCK *)0x1000000;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    *(_QWORD *)&_TlgData[3].Size = 4LL;
    TlgCreateSz(&_TlgData[4], v13);
    v14 = failure->pszModule;
    _TlgData[5].Ptr = (unsigned __int64)&failure->uLineNumber;
    *(_QWORD *)&_TlgData[5].Size = 4LL;
    TlgCreateSz(&_TlgData[6], v14);
    v15 = failure->pszMessage;
    contextId = failure->type;
    _TlgData[7].Ptr = (unsigned __int64)&contextId;
    *(_QWORD *)&_TlgData[7].Size = 4LL;
    TlgCreateWsz(&_TlgData[8], v15);
    v16 = failure->pszCallContext;
    threadId = failure->threadId;
    _TlgData[9].Ptr = (unsigned __int64)&threadId;
    *(_QWORD *)&_TlgData[9].Size = 4LL;
    TlgCreateSz(&_TlgData[10], v16);
    v17 = failure->callContextOriginating.contextName;
    type = failure->callContextOriginating.contextId;
    _TlgData[11].Ptr = (unsigned __int64)&type;
    *(_QWORD *)&_TlgData[11].Size = 4LL;
    TlgCreateSz(&_TlgData[12], v17);
    TlgCreateWsz(&_TlgData[13], failure->callContextOriginating.contextMessage);
    v18 = failure->callContextCurrent.contextName;
    hr = failure->callContextCurrent.contextId;
    _TlgData[14].Ptr = (unsigned __int64)&hr;
    *(_QWORD *)&_TlgData[14].Size = 4LL;
    TlgCreateSz(&_TlgData[15], v18);
    TlgCreateWsz(&_TlgData[16], failure->callContextCurrent.contextMessage);
    failureId = failure->failureId;
    pszFunction = failure->pszFunction;
    _TlgData[17].Ptr = (unsigned __int64)&v30;
    LODWORD(v31) = failure->cFailureCount;
    v30 = failureId;
    _TlgData[18].Ptr = (unsigned __int64)&v31;
    *(_QWORD *)&_TlgData[17].Size = 4LL;
    *(_QWORD *)&_TlgData[18].Size = 4LL;
    TlgCreateSz(&_TlgData[19], pszFunction);
    TlgWrite(v21, (char *)&TlgEvent_61._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x14u, _TlgData);
  }
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v23 = failure->hr;
  if ( v23 != m_pActivityData->m_failure.m_failureInfo.hr
    && (v23 != m_pActivityData->m_result || m_pActivityData->m_result >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo(&m_pActivityData->m_failure, failure);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  return 1;
}
