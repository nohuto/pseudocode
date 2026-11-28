/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803B6950
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180111120 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180115378 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

char __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::FailureInfo *failure)
{
  void (__fastcall *v4)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v5; // rcx
  WindowManagementLogging *v6; // rax
  const char *v7; // rdx
  const char *v8; // rdx
  const wchar_t *v9; // rdx
  const char *v10; // rdx
  const char *v11; // rdx
  const char *v12; // rdx
  const _TlgProvider_t *v13; // r10
  void (__fastcall *v14)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v15; // rcx
  WindowManagementLogging *v16; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v22; // rdx
  int failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v25; // r10
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  HRESULT v27; // eax
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  __int32 contextId; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int threadId; // [rsp+38h] [rbp-C8h] BYREF
  __int32 type; // [rsp+3Ch] [rbp-C4h] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+60h] [rbp-A0h] BYREF

  if ( this->WasAlreadyReportedToTelemetry(this, failure->failureId) )
  {
    v14 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v16 = wil::details::static_lazy<WindowManagementLogging>::get(v15, v14);
    if ( v16->m_providerHandle->LevelPlus1 > 2 && TlgKeywordOn(v16->m_providerHandle, 0x200000000000uLL) )
    {
      pszFile = failure->pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&lock;
      hr = failure->hr;
      _TlgData[3].Ptr = (unsigned __int64)&hr;
      lock.m_ptr = (_RTL_SRWLOCK *)0x1000000;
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
      v22 = failure->callContextCurrent.contextName;
      v29 = failure->callContextCurrent.contextId;
      _TlgData[14].Ptr = (unsigned __int64)&v29;
      *(_QWORD *)&_TlgData[14].Size = 4LL;
      TlgCreateSz(&_TlgData[15], v22);
      TlgCreateWsz(&_TlgData[16], failure->callContextCurrent.contextMessage);
      failureId = failure->failureId;
      pszFunction = failure->pszFunction;
      _TlgData[17].Ptr = (unsigned __int64)&v34;
      LODWORD(v35) = failure->cFailureCount;
      v34 = failureId;
      _TlgData[18].Ptr = (unsigned __int64)&v35;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      *(_QWORD *)&_TlgData[18].Size = 4LL;
      TlgCreateSz(&_TlgData[19], pszFunction);
      TlgWrite(v25, (char *)&TlgEvent_11._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x14u, _TlgData);
    }
  }
  else
  {
    v4 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v6 = wil::details::static_lazy<WindowManagementLogging>::get(v5, v4);
    if ( v6->m_providerHandle->LevelPlus1 > 2 && TlgKeywordOn(v6->m_providerHandle, 0x200000000000uLL) )
    {
      v7 = failure->pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&v35;
      v29 = failure->hr;
      _TlgData[3].Ptr = (unsigned __int64)&v29;
      v35 = 0x1000000LL;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      TlgCreateSz(&_TlgData[4], v7);
      v8 = failure->pszModule;
      _TlgData[5].Ptr = (unsigned __int64)&failure->uLineNumber;
      *(_QWORD *)&_TlgData[5].Size = 4LL;
      TlgCreateSz(&_TlgData[6], v8);
      v9 = failure->pszMessage;
      contextId = failure->type;
      _TlgData[7].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[7].Size = 4LL;
      TlgCreateWsz(&_TlgData[8], v9);
      v10 = failure->pszCallContext;
      threadId = failure->threadId;
      _TlgData[9].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[9].Size = 4LL;
      TlgCreateSz(&_TlgData[10], v10);
      v11 = failure->callContextOriginating.contextName;
      type = failure->callContextOriginating.contextId;
      _TlgData[11].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[11].Size = 4LL;
      TlgCreateSz(&_TlgData[12], v11);
      TlgCreateWsz(&_TlgData[13], failure->callContextOriginating.contextMessage);
      v12 = failure->callContextCurrent.contextName;
      hr = failure->callContextCurrent.contextId;
      _TlgData[14].Ptr = (unsigned __int64)&hr;
      *(_QWORD *)&_TlgData[14].Size = 4LL;
      TlgCreateSz(&_TlgData[15], v12);
      TlgCreateWsz(&_TlgData[16], failure->callContextCurrent.contextMessage);
      TlgWrite(v13, (char *)&TlgEvent_12._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x11u, _TlgData);
    }
  }
  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v27 = failure->hr;
  if ( v27 != m_pActivityData->m_failure.m_failureInfo.hr
    && (v27 != m_pActivityData->m_result || m_pActivityData->m_result >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo(&m_pActivityData->m_failure, failure);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  return 1;
}
