/*
 * XREFs of ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180320E68
 * Callers:
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1803311A0 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::FocusOnNextView::Stop(
        NotesManagerTraceLogging::FocusOnNextView *this,
        HWND__ *hwnd)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<NotesManagerLogging> *v7; // rcx
  NotesManagerLogging *v8; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v14; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v18; // r10
  const _TlgProvider_t *v19; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  ULONG cData; // [rsp+28h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  int contextId; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v32[2]; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+68h] [rbp-A0h] BYREF
  HRESULT *p_cFailureCount; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  DWORD *v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  _QWORD *v38; // [rsp+A8h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v40; // [rsp+1F0h] [rbp+E8h]

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v8 = wil::details::static_lazy<NotesManagerLogging>::get(
         v7,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v8->m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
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
    v14 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
    LODWORD(v31) = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    *(_QWORD *)&_TlgData[13].Size = &v31;
    _TlgData[14].Ptr = 4LL;
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v14);
    TlgCreateWsz(
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
      p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
    failureId = p_m_failure->m_failureInfo.failureId;
    pszFunction = p_m_failure->m_failureInfo.pszFunction;
    *(_QWORD *)&_TlgData[16].Size = &v25;
    cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
    v25 = failureId;
    *(_QWORD *)&_TlgData[17].Size = &cFailureCount;
    _TlgData[17].Ptr = 4LL;
    _TlgData[18].Ptr = 4LL;
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[18].Size, pszFunction);
    v40 = 8LL;
    *(_QWORD *)&_TlgData[19].Size = v32;
    p_TlgChannel = &`NotesManagerTraceLogging::FocusOnNextView::Stop'::`21'::_TlgEvent._TlgChannel;
    v19 = v18;
    pData = (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size;
    cData = 20;
  }
  else
  {
    m_providerHandle = v8->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    v21 = this->m_pActivityData->m_result;
    p_cFailureCount = &cFailureCount;
    cFailureCount = v21;
    v35 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v37 = 4LL;
    p_TlgChannel = &`NotesManagerTraceLogging::FocusOnNextView::Stop'::`30'::_TlgEvent._TlgChannel;
    v25 = CurrentThreadId;
    v19 = m_providerHandle;
    _TlgData[0].Ptr = 8LL;
    v36 = &v25;
    v38 = v32;
    pData = &v33;
    cData = 5;
  }
  v32[0] = hwnd;
  TlgWrite(v19, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, pData);
LABEL_11:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
