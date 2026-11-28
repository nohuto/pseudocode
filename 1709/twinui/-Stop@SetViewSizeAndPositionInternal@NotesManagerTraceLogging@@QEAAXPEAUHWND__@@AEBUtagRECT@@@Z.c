/*
 * XREFs of ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180323548
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x18033694C (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        HWND__ *hwnd,
        const tagRECT *rect)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rsi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rsi
  wil::details::static_lazy<NotesManagerLogging> *v9; // rcx
  NotesManagerLogging *v10; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v16; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v20; // r10
  const _TlgProvider_t *v21; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT v23; // ecx
  DWORD CurrentThreadId; // eax
  ULONG cData; // [rsp+20h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v27; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  int contextId; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+60h] [rbp-A0h] BYREF
  HRESULT *p_cFailureCount; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  DWORD *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  _QWORD *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  const tagRECT *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  int *p_top; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  int *p_right; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  int *p_bottom; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR _TlgData[24]; // [rsp+F0h] [rbp-10h] BYREF

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v10 = wil::details::static_lazy<NotesManagerLogging>::get(
          v9,
          lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v10->m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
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
    v16 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
    v33 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    _TlgData[13].Ptr = (unsigned __int64)&v33;
    *(_QWORD *)&_TlgData[13].Size = 4LL;
    TlgCreateSz(&_TlgData[14], v16);
    TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
    failureId = p_m_failure->m_failureInfo.failureId;
    pszFunction = p_m_failure->m_failureInfo.pszFunction;
    _TlgData[16].Ptr = (unsigned __int64)&v27;
    cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
    v27 = failureId;
    _TlgData[17].Ptr = (unsigned __int64)&cFailureCount;
    *(_QWORD *)&_TlgData[16].Size = 4LL;
    *(_QWORD *)&_TlgData[17].Size = 4LL;
    TlgCreateSz(&_TlgData[18], pszFunction);
    *(_QWORD *)&_TlgData[19].Size = 8LL;
    _TlgData[19].Ptr = (unsigned __int64)v34;
    _TlgData[21].Ptr = (unsigned __int64)&rect->top;
    _TlgData[22].Ptr = (unsigned __int64)&rect->right;
    _TlgData[23].Ptr = (unsigned __int64)&rect->bottom;
    pData = _TlgData;
    _TlgData[20].Ptr = (unsigned __int64)rect;
    *(_QWORD *)&_TlgData[20].Size = 4LL;
    *(_QWORD *)&_TlgData[21].Size = 4LL;
    *(_QWORD *)&_TlgData[22].Size = 4LL;
    *(_QWORD *)&_TlgData[23].Size = 4LL;
    cData = 24;
    p_TlgChannel = &`NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop'::`21'::_TlgEvent._TlgChannel;
    v21 = v20;
  }
  else
  {
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    v23 = this->m_pActivityData->m_result;
    p_cFailureCount = &cFailureCount;
    cFailureCount = v23;
    v37 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v39 = 4LL;
    p_TlgChannel = &`NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop'::`30'::_TlgEvent._TlgChannel;
    v27 = CurrentThreadId;
    v21 = m_providerHandle;
    v41 = 8LL;
    v38 = &v27;
    v40 = v34;
    p_top = &rect->top;
    p_right = &rect->right;
    p_bottom = &rect->bottom;
    pData = &v35;
    cData = 9;
    v42 = rect;
    v43 = 4LL;
    v45 = 4LL;
    v47 = 4LL;
    v49 = 4LL;
  }
  v34[0] = hwnd;
  TlgWrite(v21, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, pData);
LABEL_11:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
