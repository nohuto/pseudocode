/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800476BC
 * Callers:
 *     ??1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18008EDB4 (--1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18008F084 (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18008E3D0 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18020E590 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  void (__fastcall *v7)(); // rax
  wil::details::static_lazy<SoftLandingLogging> *v8; // rcx
  SoftLandingLogging *v9; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v15; // rdx
  const _TlgProvider_t *v16; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *v19; // rdx
  DWORD contextId; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v21; // [rsp+3Ch] [rbp-CCh] BYREF
  HRESULT v22; // [rsp+40h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[17]; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+168h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR *v27; // [rsp+188h] [rbp+80h]
  int v28; // [rsp+190h] [rbp+88h]
  int v29; // [rsp+194h] [rbp+8Ch]
  HRESULT *v30; // [rsp+198h] [rbp+90h]
  int v31; // [rsp+1A0h] [rbp+98h]
  int v32; // [rsp+1A4h] [rbp+9Ch]
  DWORD *p_contextId; // [rsp+1A8h] [rbp+A0h]
  int v34; // [rsp+1B0h] [rbp+A8h]
  int v35; // [rsp+1B4h] [rbp+ACh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+1B8h] [rbp+B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+1C8h] [rbp+C0h] BYREF

  if ( hr < 0 )
  {
    m_pActivityData = this->m_pActivityData;
    m_result = m_pActivityData->m_result;
    if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
      p_m_failure = &m_pActivityData->m_failure;
    else
      p_m_failure = 0LL;
    v7 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
    v9 = wil::details::static_lazy<SoftLandingLogging>::get(v8, v7);
    if ( p_m_failure )
    {
      if ( v9->m_providerHandle->LevelPlus1 > 2 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
      {
        pszFile = p_m_failure->m_failureInfo.pszFile;
        *(_QWORD *)&_TlgData[2].Size = _TlgData;
        v22 = p_m_failure->m_failureInfo.hr;
        *(_QWORD *)&_TlgData[3].Size = &v22;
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
        LODWORD(v24) = p_m_failure->m_failureInfo.threadId;
        *(_QWORD *)&_TlgData[9].Size = &v24;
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
        v15 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
        v21 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
        *(_QWORD *)&_TlgData[14].Size = &v21;
        _TlgData[15].Ptr = 4LL;
        TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size, v15);
        TlgCreateWsz(
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[16].Size,
          p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
        TlgWrite(
          v16,
          &TlgEvent_398._TlgChannel,
          &this->m_pActivityData->m_Id,
          0LL,
          0x11u,
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
    }
    else
    {
      m_providerHandle = v9->m_providerHandle;
      if ( m_providerHandle->LevelPlus1 > 2 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
      {
        v29 = 0;
        v32 = 0;
        v27 = _TlgData;
        v21 = hr;
        v30 = &v21;
        _TlgData[0].Ptr = 0x1000000LL;
        v28 = 8;
        v31 = 4;
        CurrentThreadId = GetCurrentThreadId();
        v19 = this->m_pActivityData;
        v35 = 0;
        contextId = CurrentThreadId;
        p_contextId = &contextId;
        v34 = 4;
        TlgCreateSz(&pDesc, v19->m_callContext.contextName);
        TlgCreateWsz(&v37, this->m_pActivityData->m_callContext.contextMessage);
        TlgWrite(m_providerHandle, &TlgEvent_399._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 7u, &pData);
      }
    }
  }
  this->StopActivity(this);
}
