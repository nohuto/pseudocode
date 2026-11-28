/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180067108
 * Callers:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180090298 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 * Callees:
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x18006799C (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  InputDial::InputDialTelemetry *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v14; // rdx
  const _TlgProvider_t *v15; // r10
  DWORD CurrentThreadId; // eax
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *v17; // rdx
  DWORD contextId; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v19; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT v20; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[17]; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+168h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR *v25; // [rsp+188h] [rbp+80h]
  int v26; // [rsp+190h] [rbp+88h]
  int v27; // [rsp+194h] [rbp+8Ch]
  HRESULT *v28; // [rsp+198h] [rbp+90h]
  int v29; // [rsp+1A0h] [rbp+98h]
  int v30; // [rsp+1A4h] [rbp+9Ch]
  DWORD *p_contextId; // [rsp+1A8h] [rbp+A0h]
  int v32; // [rsp+1B0h] [rbp+A8h]
  int v33; // [rsp+1B4h] [rbp+ACh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+1B8h] [rbp+B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+1C8h] [rbp+C0h] BYREF

  if ( hr < 0 )
  {
    m_pActivityData = this->m_pActivityData;
    m_result = m_pActivityData->m_result;
    if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
      p_m_failure = &m_pActivityData->m_failure;
    else
      p_m_failure = 0LL;
    v7 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
           (wil::details::static_lazy<InputDial::InputDialTelemetry> *)this,
           (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
    if ( p_m_failure )
    {
      if ( v7->m_providerHandle->LevelPlus1 > 2 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
      {
        pszFile = p_m_failure->m_failureInfo.pszFile;
        *(_QWORD *)&_TlgData[2].Size = _TlgData;
        v20 = p_m_failure->m_failureInfo.hr;
        *(_QWORD *)&_TlgData[3].Size = &v20;
        _TlgData[0].Ptr = 0x1000000LL;
        _TlgData[3].Ptr = 8LL;
        _TlgData[4].Ptr = 4LL;
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[4].Size, pszFile);
        pszModule = p_m_failure->m_failureInfo.pszModule;
        *(_QWORD *)&_TlgData[5].Size = &p_m_failure->m_failureInfo.uLineNumber;
        _TlgData[6].Ptr = 4LL;
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[6].Size, pszModule);
        pszMessage = p_m_failure->m_failureInfo.pszMessage;
        type = p_m_failure->m_failureInfo.type;
        *(_QWORD *)&_TlgData[7].Size = &type;
        _TlgData[8].Ptr = 4LL;
        TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[8].Size, pszMessage);
        pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
        LODWORD(v22) = p_m_failure->m_failureInfo.threadId;
        *(_QWORD *)&_TlgData[9].Size = &v22;
        _TlgData[10].Ptr = 4LL;
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[10].Size, pszCallContext);
        contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
        contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
        *(_QWORD *)&_TlgData[11].Size = &contextId;
        _TlgData[12].Ptr = 4LL;
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[12].Size, contextName);
        TlgCreateWsz(
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[13].Size,
          p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
        v14 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
        v19 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
        *(_QWORD *)&_TlgData[14].Size = &v19;
        _TlgData[15].Ptr = 4LL;
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size, v14);
        TlgCreateWsz(
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[16].Size,
          p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
        TlgWrite(
          v15,
          &TlgEvent_398._TlgChannel,
          &this->m_pActivityData->m_Id,
          0LL,
          0x11u,
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
    }
    else
    {
      m_providerHandle = v7->m_providerHandle;
      if ( m_providerHandle->LevelPlus1 > 2 && TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
      {
        v27 = 0;
        v30 = 0;
        v25 = _TlgData;
        v19 = hr;
        v28 = &v19;
        _TlgData[0].Ptr = 0x1000000LL;
        v26 = 8;
        v29 = 4;
        CurrentThreadId = GetCurrentThreadId();
        v17 = this->m_pActivityData;
        v33 = 0;
        contextId = CurrentThreadId;
        p_contextId = &contextId;
        v32 = 4;
        TlgCreateSz(&pDesc, v17->m_callContext.contextName);
        TlgCreateWsz(&v35, this->m_pActivityData->m_callContext.contextMessage);
        TlgWrite(m_providerHandle, &TlgEvent_399._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 7u, &pData);
      }
    }
  }
  this->StopActivity(this);
}
