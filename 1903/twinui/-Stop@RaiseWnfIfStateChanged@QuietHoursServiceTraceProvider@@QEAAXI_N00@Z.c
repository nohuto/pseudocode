/*
 * XREFs of ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x18009B808
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18009B6A4 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F734 (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180067F0C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        unsigned int currentState,
        bool gameFocus,
        bool rudeWindow)
{
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<QuietHoursServiceTraceProvider> *v8; // rcx
  QuietHoursServiceTraceProvider *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v16; // rdx
  const _TlgProvider_t *v17; // r10
  HRESULT v18; // ecx
  DWORD CurrentThreadId; // eax
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  DWORD contextId; // [rsp+40h] [rbp-C8h] BYREF
  HRESULT v22; // [rsp+44h] [rbp-C4h] BYREF
  HRESULT hr; // [rsp+48h] [rbp-C0h] BYREF
  wil::FailureType type; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v30; // [rsp+108h] [rbp+0h]
  __int64 v31; // [rsp+110h] [rbp+8h]
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+118h] [rbp+10h] BYREF
  DWORD *p_contextId; // [rsp+128h] [rbp+20h]
  __int64 v34; // [rsp+130h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+138h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+148h] [rbp+40h] BYREF
  HRESULT *v37; // [rsp+158h] [rbp+50h]
  __int64 v38; // [rsp+160h] [rbp+58h]
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+168h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+178h] [rbp+70h] BYREF
  unsigned int *v41; // [rsp+188h] [rbp+80h]
  __int64 v42; // [rsp+190h] [rbp+88h]
  bool *v43; // [rsp+198h] [rbp+90h]
  __int64 v44; // [rsp+1A0h] [rbp+98h]
  bool *v45; // [rsp+1A8h] [rbp+A0h]
  __int64 v46; // [rsp+1B0h] [rbp+A8h]
  int *v47; // [rsp+1B8h] [rbp+B0h]
  __int64 v48; // [rsp+1C0h] [rbp+B8h]
  unsigned int v49; // [rsp+210h] [rbp+108h] BYREF
  bool v50; // [rsp+218h] [rbp+110h] BYREF
  bool v51; // [rsp+220h] [rbp+118h] BYREF

  v51 = rudeWindow;
  v50 = gameFocus;
  v49 = currentState;
  m_pActivityData = this->m_pActivityData;
  LOBYTE(v20) = 0;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v9 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         v8,
         lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v9->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      *(_QWORD *)&_TlgData[2].Size = &`QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop'::`10'::_TlgActivityPrivacyTag;
      _TlgData[3].Ptr = 8LL;
      *(_QWORD *)&_TlgData[3].Size = &v26;
      hr = p_m_failure->m_failureInfo.hr;
      *(_QWORD *)&_TlgData[4].Size = &hr;
      v26 = 0x1000000LL;
      _TlgData[4].Ptr = 8LL;
      _TlgData[5].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[5].Size, pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      *(_QWORD *)&_TlgData[6].Size = &p_m_failure->m_failureInfo.uLineNumber;
      _TlgData[7].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      *(_QWORD *)&_TlgData[8].Size = &type;
      v28 = 4LL;
      TlgCreateWsz(&pDesc, pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      LODWORD(v25) = p_m_failure->m_failureInfo.threadId;
      v30 = &v25;
      v31 = 4LL;
      TlgCreateSz(&v32, pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      p_contextId = &contextId;
      v34 = 4LL;
      TlgCreateSz(&v35, contextName);
      TlgCreateWsz(&v36, p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v16 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v22 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      v37 = &v22;
      v38 = 4LL;
      TlgCreateSz(&v39, v16);
      TlgCreateWsz(&v40, p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      v42 = 4LL;
      v41 = &v49;
      v43 = &v50;
      v45 = &v51;
      v47 = &v20;
      v44 = 1LL;
      v46 = 1LL;
      v48 = 1LL;
      TlgWrite(
        v17,
        (char *)&TlgEvent_830._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x16u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5
      && (m_providerHandle->KeywordAny & 0x200000000000LL) != 0
      && (m_providerHandle->KeywordAll & 0x200000000000LL) == m_providerHandle->KeywordAll )
    {
      _TlgData[3].Ptr = 8LL;
      *(_QWORD *)&_TlgData[2].Size = &`QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop'::`10'::_TlgActivityPrivacyTag;
      v18 = this->m_pActivityData->m_result;
      *(_QWORD *)&_TlgData[3].Size = &v22;
      v22 = v18;
      _TlgData[4].Ptr = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[5].Ptr = 4LL;
      contextId = CurrentThreadId;
      *(_QWORD *)&_TlgData[7].Size = &v51;
      *(_QWORD *)&_TlgData[4].Size = &contextId;
      *(_QWORD *)&_TlgData[8].Size = &v20;
      *(_QWORD *)&_TlgData[5].Size = &v49;
      _TlgData[6].Ptr = 4LL;
      *(_QWORD *)&_TlgData[6].Size = &v50;
      _TlgData[7].Ptr = 1LL;
      _TlgData[8].Ptr = 1LL;
      v28 = 1LL;
      TlgWrite(
        m_providerHandle,
        (char *)&TlgEvent_831._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        9u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
