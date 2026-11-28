/*
 * XREFs of ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z @ 0x180324998
 * Callers:
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180338EAC (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007364 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::TrySetSizeInternal::Stop(
        NotesManagerTraceLogging::TrySetSizeInternal *this,
        void *view,
        HWND__ *hwnd,
        int a4)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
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
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v23; // ecx
  DWORD CurrentThreadId; // eax
  ULONG cData; // [rsp+20h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v27; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+34h] [rbp-CCh] BYREF
  int resized; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-B8h] BYREF
  int contextId; // [rsp+4Ch] [rbp-B4h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  HWND__ *v35; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+60h] [rbp-A0h] BYREF
  HRESULT *p_cFailureCount; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  DWORD *v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  void **v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  HWND__ **v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  int *p_resized; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR _TlgData[22]; // [rsp+D0h] [rbp-30h] BYREF
  void *v48; // [rsp+278h] [rbp+178h] BYREF

  v48 = view;
  m_pActivityData = this->m_pActivityData;
  resized = 1;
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
    v34 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    _TlgData[13].Ptr = (unsigned __int64)&v34;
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
    _TlgData[20].Ptr = (unsigned __int64)&v35;
    _TlgData[19].Ptr = (unsigned __int64)&v48;
    _TlgData[21].Ptr = (unsigned __int64)&resized;
    p_TlgChannel = &`NotesManagerTraceLogging::TrySetSizeInternal::Stop'::`21'::_TlgEvent._TlgChannel;
    *(_QWORD *)&_TlgData[20].Size = 8LL;
    pData = _TlgData;
    v21 = v20;
    cData = 22;
    *(_QWORD *)&_TlgData[21].Size = 4LL;
  }
  else
  {
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 )
      goto LABEL_11;
    v23 = this->m_pActivityData->m_result;
    p_cFailureCount = &cFailureCount;
    cFailureCount = v23;
    v38 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v40 = 4LL;
    p_TlgChannel = &`NotesManagerTraceLogging::TrySetSizeInternal::Stop'::`30'::_TlgEvent._TlgChannel;
    v27 = CurrentThreadId;
    v21 = m_providerHandle;
    v42 = 8LL;
    v39 = &v27;
    v41 = &v48;
    v43 = &v35;
    p_resized = &resized;
    pData = &v36;
    cData = 7;
    v44 = 8LL;
    v46 = 4LL;
  }
  v35 = hwnd;
  TlgWrite(v21, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, pData);
LABEL_11:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
