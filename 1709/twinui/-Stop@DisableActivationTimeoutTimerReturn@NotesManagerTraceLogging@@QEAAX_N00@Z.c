/*
 * XREFs of ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1803208B8
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180332BC8 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *this,
        bool timerInvalid,
        bool appClosing,
        bool viewFound)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<NotesManagerLogging> *v8; // rcx
  NotesManagerLogging *v9; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v15; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v18; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  int contextId; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-B0h] BYREF
  HRESULT *p_cFailureCount; // [rsp+78h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-88h]
  DWORD *v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  bool *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  bool *v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  bool *v38; // [rsp+B8h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR _TlgData[22]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v40; // [rsp+220h] [rbp+118h]
  bool v41; // [rsp+270h] [rbp+168h] BYREF
  bool v42; // [rsp+278h] [rbp+170h] BYREF
  bool v43; // [rsp+280h] [rbp+178h] BYREF

  v43 = viewFound;
  v42 = appClosing;
  v41 = timerInvalid;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v9->m_providerHandle->LevelPlus1 > 5 )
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
      v28 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[13].Size = &v28;
      _TlgData[14].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v15);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      *(_QWORD *)&_TlgData[16].Size = &v22;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v22 = failureId;
      *(_QWORD *)&_TlgData[17].Size = &cFailureCount;
      _TlgData[17].Ptr = 4LL;
      _TlgData[18].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[18].Size, pszFunction);
      _TlgData[20].Ptr = 1LL;
      *(_QWORD *)&_TlgData[19].Size = &v41;
      *(_QWORD *)&_TlgData[20].Size = &v42;
      _TlgData[21].Ptr = 1LL;
      *(_QWORD *)&_TlgData[21].Size = &v43;
      v40 = 1LL;
      TlgWrite(
        v18,
        (char *)&`NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop'::`21'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x16u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      v20 = this->m_pActivityData->m_result;
      p_cFailureCount = &cFailureCount;
      cFailureCount = v20;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v22 = CurrentThreadId;
      v36 = &v42;
      v32 = &v22;
      v38 = &v43;
      v34 = &v41;
      v35 = 1LL;
      v37 = 1LL;
      _TlgData[0].Ptr = 1LL;
      TlgWrite(
        m_providerHandle,
        (char *)&`NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop'::`30'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        7u,
        &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
