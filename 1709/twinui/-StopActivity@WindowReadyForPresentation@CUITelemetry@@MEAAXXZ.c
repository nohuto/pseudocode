/*
 * XREFs of ?StopActivity@WindowReadyForPresentation@CUITelemetry@@MEAAXXZ @ 0x1800076C0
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

void __fastcall CUITelemetry::WindowReadyForPresentation::StopActivity(CUITelemetry::WindowReadyForPresentation *this)
{
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // si
  _RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rbx
  HRESULT v9; // ecx
  _GUID *p_m_Id; // r8
  REGHANDLE v11; // rcx
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rbx
  wil::details::ThreadFailureCallbackHolder **m_ppThreadList; // rax
  wil::details::ThreadFailureCallbackHolder *v14; // rax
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
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT hr; // [rsp+34h] [rbp-CCh] BYREF
  wil::FailureType type; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int threadId; // [rsp+3Ch] [rbp-C4h] BYREF
  int contextId; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  int cFailureCount; // [rsp+4Ch] [rbp-B4h] BYREF
  int fPending; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT v36; // [rsp+54h] [rbp-ACh] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK v38; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+98h] [rbp-68h]
  int v44; // [rsp+9Ch] [rbp-64h]
  HRESULT *v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  DWORD *p_CurrentThreadId; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+218h] [rbp+118h]

  CurrentThreadId = 0;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  if ( p_m_failure )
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
      v32 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&v32;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v21);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      _TlgData[16].Ptr = (unsigned __int64)&v33;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v33 = failureId;
      _TlgData[17].Ptr = (unsigned __int64)&cFailureCount;
      *(_QWORD *)&_TlgData[16].Size = 4LL;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      TlgCreateSz(&_TlgData[18], pszFunction);
      TlgWrite(
        v24,
        &`CUITelemetry::WindowReadyForPresentation::StopActivity'::`21'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        _TlgData);
    }
  }
  else
  {
    if ( this->m_sharedActivityData.m_pCopy )
    {
      m_pCopy = this->m_sharedActivityData.m_pCopy;
      if ( m_pCopy )
        p_m_lock = (__int64)&m_pCopy->m_object.m_lock;
      else
        p_m_lock = 240LL;
      AcquireSRWLockExclusive((PSRWLOCK)p_m_lock);
      p_SRWLock = &v38;
      v38 = (PSRWLOCK)p_m_lock;
      v6 = 1;
    }
    else
    {
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
      v6 = 2;
    }
    v7 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v6 & 1) != 0 && v38 )
      ReleaseSRWLockExclusive(v38);
    this->m_pActivityData->m_State = Stopped;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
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
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = this->m_pActivityData->m_result;
      v45 = &v36;
      v36 = v9;
      v46 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v48 = 4LL;
      p_m_Id = &this->m_pActivityData->m_Id;
      *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`CUITelemetry::WindowReadyForPresentation::StopActivity'::`30'::_TlgEvent._TlgLevel;
      UserData.Ptr = *(_QWORD *)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`CUITelemetry::WindowReadyForPresentation::StopActivity'::`30'::_TlgEvent._TlgChannel
                                      - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v11 = *(_QWORD *)(v8 + 32);
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      p_TlgEvtMetaSize = &`CUITelemetry::WindowReadyForPresentation::StopActivity'::`30'::_TlgEvent._TlgEvtMetaSize;
      UserData.Reserved = 2;
      v43 = 63;
      v44 = 1;
      EventWriteTransfer(v11, &EventDescriptor, p_m_Id, 0LL, 4u, &UserData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
  {
    p_m_callbackHolder = &this->m_callbackHolder;
    if ( this->m_callbackHolder.m_threadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3B1u, "internal\\sdk\\inc\\wil\\Result.h", -2147024228);
    m_ppThreadList = p_m_callbackHolder->m_ppThreadList;
    this->m_callbackHolder.m_threadId = 0;
    while ( *m_ppThreadList )
    {
      v14 = *p_m_callbackHolder->m_ppThreadList;
      if ( v14 == p_m_callbackHolder )
      {
        *p_m_callbackHolder->m_ppThreadList = this->m_callbackHolder.m_pNext;
        break;
      }
      m_ppThreadList = &v14->m_pNext;
      p_m_callbackHolder->m_ppThreadList = m_ppThreadList;
    }
    p_m_callbackHolder->m_ppThreadList = 0LL;
  }
}
