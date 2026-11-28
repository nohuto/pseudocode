/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x1800184E0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18009F148 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801131D0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_result; // ecx
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rax
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  _RTL_SRWLOCK *p_m_lock; // rsi
  __int64 v8; // rdi
  HRESULT v9; // ecx
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *v10; // r8
  REGHANDLE v11; // rcx
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rbx
  wil::details::ThreadFailureCallbackHolder **m_ppThreadList; // rcx
  wil::details::ThreadFailureCallbackHolder *v14; // rax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v16; // rcx
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v22; // rdx
  int failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v25; // r10
  unsigned int cFailureCount; // [rsp+30h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  int contextId; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  int fPending; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT v35; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-98h] BYREF
  PSRWLOCK v39; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A8h] [rbp-58h]
  int v44; // [rsp+ACh] [rbp-54h]
  const unsigned __int64 *v45; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  HRESULT *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  DWORD *p_CurrentThreadId; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR _TlgData[21]; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+258h] [rbp+158h]

  CurrentThreadId = 0;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result >= 0
    || m_result != m_pActivityData->m_failure.m_failureInfo.hr
    || (p_m_failure = &m_pActivityData->m_failure,
        m_pActivityData == (wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *)-80LL) )
  {
    m_pCopy = this->m_sharedActivityData.m_pCopy;
    if ( m_pCopy )
    {
      p_m_lock = &m_pCopy->m_object.m_lock.m_lock;
      AcquireSRWLockExclusive(&m_pCopy->m_object.m_lock.m_lock);
      p_SRWLock = &v39;
      v6 = 1;
    }
    else
    {
      p_SRWLock = &SRWLock;
      v6 = 2;
      p_m_lock = 0LL;
    }
    *p_SRWLock = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v6 & 1) != 0 && v39 )
      ReleaseSRWLockExclusive(v39);
    this->m_pActivityData->m_State = Stopped;
    if ( p_m_lock )
      ReleaseSRWLockExclusive(p_m_lock);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      Context = &stru_1805D7020;
      stru_1805D7020.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
      qword_1805D7038 = (_TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit((void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register(&stru_1805D7020, qword_1805D7038);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &stru_1805D7020);
    }
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      v46 = 8LL;
      v45 = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v9 = this->m_pActivityData->m_result;
      v47 = &v35;
      v35 = v9;
      v48 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v50 = 4LL;
      v10 = this->m_pActivityData;
      *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_839._TlgLevel;
      UserData.Ptr = *(_QWORD *)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      p_TlgEvtMetaSize = &TlgEvent_839._TlgEvtMetaSize;
      UserData.Reserved = 2;
      v11 = *(_QWORD *)(v8 + 32);
      v43 = 73;
      v44 = 1;
      cFailureCount = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(v11, &EventDescriptor, &v10->m_Id, 0LL, 5u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    if ( wil::details::static_lazy<WindowManagementLogging>::get(
           v16,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      _TlgData[3].Ptr = (unsigned __int64)&v37;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[4].Ptr = (unsigned __int64)&hr;
      v37 = 0x1000000LL;
      *(_QWORD *)&_TlgData[3].Size = 8LL;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgCreateSz(&_TlgData[5], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      _TlgData[6].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateSz(&_TlgData[7], pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      _TlgData[8].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      TlgCreateWsz(&_TlgData[9], pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      _TlgData[10].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      TlgCreateSz(&_TlgData[11], pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      _TlgData[12].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[12].Size = 4LL;
      TlgCreateSz(&_TlgData[13], contextName);
      TlgCreateWsz(&_TlgData[14], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v22 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v32 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[15].Ptr = (unsigned __int64)&v32;
      *(_QWORD *)&_TlgData[15].Size = 4LL;
      TlgCreateSz(&_TlgData[16], v22);
      TlgCreateWsz(&_TlgData[17], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      _TlgData[18].Ptr = (unsigned __int64)&v33;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v33 = failureId;
      _TlgData[19].Ptr = (unsigned __int64)&cFailureCount;
      *(_QWORD *)&_TlgData[18].Size = 4LL;
      *(_QWORD *)&_TlgData[19].Size = 4LL;
      TlgCreateSz(&_TlgData[20], pszFunction);
      TlgWrite(v25, &TlgEvent_840._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x15u, _TlgData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
  {
    p_m_callbackHolder = &this->m_callbackHolder;
    if ( p_m_callbackHolder->m_threadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3A9u, "internal\\sdk\\inc\\wil\\opensource\\wil\\result.h", -2147024228);
    m_ppThreadList = p_m_callbackHolder->m_ppThreadList;
    p_m_callbackHolder->m_threadId = 0;
    v14 = *m_ppThreadList;
    if ( *m_ppThreadList )
    {
      while ( v14 != p_m_callbackHolder )
      {
        m_ppThreadList = &v14->m_pNext;
        p_m_callbackHolder->m_ppThreadList = &v14->m_pNext;
        v14 = v14->m_pNext;
        if ( !v14 )
          goto LABEL_21;
      }
      *m_ppThreadList = p_m_callbackHolder->m_pNext;
    }
LABEL_21:
    p_m_callbackHolder->m_ppThreadList = 0LL;
  }
}
