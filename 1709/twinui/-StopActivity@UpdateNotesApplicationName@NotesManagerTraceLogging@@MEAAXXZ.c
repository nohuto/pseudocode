/*
 * XREFs of ?StopActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@MEAAXXZ @ 0x1800A6E40
 * Callers:
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::UpdateNotesApplicationName::StopActivity(
        NotesManagerTraceLogging::UpdateNotesApplicationName *this)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<NotesManagerLogging> *v5; // rcx
  NotesManagerLogging *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v8; // ecx
  DWORD CurrentThreadId; // eax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v15; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v18; // r10
  DWORD v19; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  int contextId; // [rsp+4Ch] [rbp-BCh] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+188h] [rbp+80h] BYREF
  HRESULT *p_cFailureCount; // [rsp+1A8h] [rbp+A0h]
  int v28; // [rsp+1B0h] [rbp+A8h]
  int v29; // [rsp+1B4h] [rbp+ACh]
  DWORD *v30; // [rsp+1B8h] [rbp+B0h]
  int v31; // [rsp+1C0h] [rbp+B8h]
  int v32; // [rsp+1C4h] [rbp+BCh]

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v6 = wil::details::static_lazy<NotesManagerLogging>::get(
         v5,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v6->m_providerHandle->LevelPlus1 > 5 )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      hr = p_m_failure->m_failureInfo.hr;
      *(_QWORD *)&_TlgData[2].Size = &hr;
      _TlgData[3].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[3].Size, pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      *(_QWORD *)&_TlgData[4].Size = &p_m_failure->m_failureInfo.uLineNumber;
      _TlgData[5].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[5].Size, pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      *(_QWORD *)&_TlgData[6].Size = &type;
      _TlgData[7].Ptr = 4LL;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      *(_QWORD *)&_TlgData[8].Size = &threadId;
      _TlgData[9].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[9].Size, pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      *(_QWORD *)&_TlgData[10].Size = &contextId;
      _TlgData[11].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, contextName);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[12].Size,
        p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v15 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      LODWORD(_TlgData[0].Ptr) = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[13].Size = _TlgData;
      _TlgData[14].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v15);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      *(_QWORD *)&_TlgData[16].Size = &v19;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v19 = failureId;
      *(_QWORD *)&_TlgData[17].Size = &cFailureCount;
      _TlgData[17].Ptr = 4LL;
      _TlgData[18].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[18].Size, pszFunction);
      TlgWrite(
        v18,
        (char *)&`NotesManagerTraceLogging::UpdateNotesApplicationName::StopActivity'::`21'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v6->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      v8 = this->m_pActivityData->m_result;
      v29 = 0;
      p_cFailureCount = &cFailureCount;
      cFailureCount = v8;
      v28 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v32 = 0;
      v19 = CurrentThreadId;
      v31 = 4;
      v30 = &v19;
      TlgWrite(
        m_providerHandle,
        (char *)&`NotesManagerTraceLogging::UpdateNotesApplicationName::StopActivity'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        4u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
