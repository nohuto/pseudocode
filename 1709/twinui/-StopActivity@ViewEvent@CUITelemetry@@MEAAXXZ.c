/*
 * XREFs of ?StopActivity@ViewEvent@CUITelemetry@@MEAAXXZ @ 0x1800074B0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18000711C (-ReportStopActivity@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall CUITelemetry::ViewEvent::StopActivity(CUITelemetry::ViewEvent *this)
{
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_result; // ecx
  PSRWLOCK *p_SRWLock; // rax
  char v5; // si
  _RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rbx
  HRESULT v8; // ecx
  _GUID *p_m_Id; // r8
  REGHANDLE v10; // rcx
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rbx
  wil::details::ThreadFailureCallbackHolder **m_ppThreadList; // rax
  wil::details::ThreadFailureCallbackHolder *v13; // rax
  wil::StoredFailureInfo *p_m_failure; // rbx
  wil::details::static_lazy<CUITelemetry> *v15; // rcx
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v21; // rdx
  int failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v24; // r10
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rbx
  __int64 p_m_lock; // rbx
  wil::details::ThreadFailureCallbackHolder **p_m_pNext; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT hr; // [rsp+34h] [rbp-CCh] BYREF
  wil::FailureType type; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int threadId; // [rsp+3Ch] [rbp-C4h] BYREF
  int contextId; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  int cFailureCount; // [rsp+4Ch] [rbp-B4h] BYREF
  int fPending; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT v37; // [rsp+54h] [rbp-ACh] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK v39; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+90h] [rbp-70h]
  int v44; // [rsp+98h] [rbp-68h]
  int v45; // [rsp+9Ch] [rbp-64h]
  HRESULT *v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  DWORD *p_CurrentThreadId; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+218h] [rbp+118h]

  CurrentThreadId = 0;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result >= 0
    || m_result != m_pActivityData->m_failure.m_failureInfo.hr
    || (p_m_failure = &m_pActivityData->m_failure,
        m_pActivityData == (wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *)-80LL) )
  {
    if ( this->m_sharedActivityData.m_pCopy )
    {
      m_pCopy = this->m_sharedActivityData.m_pCopy;
      if ( m_pCopy )
        p_m_lock = (__int64)&m_pCopy->m_object.m_lock;
      else
        p_m_lock = 240LL;
      AcquireSRWLockExclusive((PSRWLOCK)p_m_lock);
      p_SRWLock = &v39;
      v39 = (PSRWLOCK)p_m_lock;
      v5 = 1;
    }
    else
    {
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
      v5 = 2;
    }
    v6 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v39 )
      ReleaseSRWLockExclusive(v39);
    this->m_pActivityData->m_State = Stopped;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = &stru_180636578;
      stru_180636578.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
      qword_180636590 = (_TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register(&stru_180636578, qword_180636590);
      InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, &stru_180636578);
    }
    v7 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v7 > 5u )
    {
      v8 = this->m_pActivityData->m_result;
      v46 = &v37;
      v37 = v8;
      v47 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v49 = 4LL;
      p_m_Id = &this->m_pActivityData->m_Id;
      *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`CUITelemetry::ViewEvent::StopActivity'::`30'::_TlgEvent._TlgLevel;
      UserData.Ptr = *(_QWORD *)(v7 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`CUITelemetry::ViewEvent::StopActivity'::`30'::_TlgEvent._TlgChannel
                                      - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *(_QWORD *)(v7 + 32);
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      p_TlgEvtMetaSize = &`CUITelemetry::ViewEvent::StopActivity'::`30'::_TlgEvent._TlgEvtMetaSize;
      UserData.Reserved = 2;
      v44 = 46;
      v45 = 1;
      EventWriteTransfer(v10, &EventDescriptor, p_m_Id, 0LL, 4u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    if ( wil::details::static_lazy<CUITelemetry>::get(
           v15,
           lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[2].Ptr = (unsigned __int64)&hr;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      _TlgData[4].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgCreateSz(&_TlgData[5], pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      _TlgData[6].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      _TlgData[8].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      _TlgData[10].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v21 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v33 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&v33;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v21);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      _TlgData[16].Ptr = (unsigned __int64)&v34;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v34 = failureId;
      _TlgData[17].Ptr = (unsigned __int64)&cFailureCount;
      *(_QWORD *)&_TlgData[16].Size = 4LL;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      TlgCreateSz(&_TlgData[18], pszFunction);
      TlgWrite(
        v24,
        &`CUITelemetry::ViewEvent::StopActivity'::`21'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        _TlgData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
  {
    p_m_callbackHolder = &this->m_callbackHolder;
    if ( this->m_callbackHolder.m_threadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3B1u, "internal\\sdk\\inc\\wil\\Result.h", -2147024228);
    m_ppThreadList = p_m_callbackHolder->m_ppThreadList;
    this->m_callbackHolder.m_threadId = 0;
    if ( *m_ppThreadList )
    {
      while ( 1 )
      {
        v13 = *p_m_callbackHolder->m_ppThreadList;
        if ( v13 == p_m_callbackHolder )
          break;
        p_m_pNext = &v13->m_pNext;
        p_m_callbackHolder->m_ppThreadList = p_m_pNext;
        if ( !*p_m_pNext )
          goto LABEL_20;
      }
      *p_m_callbackHolder->m_ppThreadList = this->m_callbackHolder.m_pNext;
    }
LABEL_20:
    p_m_callbackHolder->m_ppThreadList = 0LL;
  }
}
