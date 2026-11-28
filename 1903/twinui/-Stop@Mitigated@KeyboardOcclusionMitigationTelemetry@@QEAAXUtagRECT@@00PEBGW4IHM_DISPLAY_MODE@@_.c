/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@00PEBGW4IHM_DISPLAY_MODE@@_N333@Z @ 0x1802A4A20
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002850C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180117124 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1802A5E20 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
        KeyboardOcclusionMitigationTelemetry::Mitigated *this,
        tagRECT *keyboardBoundingRect,
        tagRECT *appRenderRect,
        tagRECT *workAreaRect,
        wchar_t *foregroundAppId,
        IHM_DISPLAY_MODE ihmDisplayMode,
        bool isAppMaximized,
        bool isAppSubscribingInputPaneEvent,
        bool canMitigate,
        bool isAppReflowed)
{
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<KeyboardOcclusionMitigationLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_result; // ecx
  wil::StoredFailureInfo *p_m_failure; // rsi
  wil::details::static_lazy<KeyboardOcclusionMitigationLogging> *v17; // rcx
  KeyboardOcclusionMitigationLogging *v18; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v24; // rdx
  float left; // xmm0_4
  float top; // xmm0_4
  float bottom; // xmm0_4
  float v28; // xmm0_4
  float v29; // xmm0_4
  float v30; // xmm0_4
  const _TlgProvider_t *v31; // r10
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT v33; // ecx
  DWORD v34; // eax
  float v35; // xmm0_4
  float v36; // xmm0_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  float v39; // xmm0_4
  float v40; // xmm0_4
  __m128i v41; // xmm0
  IHM_DISPLAY_MODE contextId; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v43; // [rsp+3Ch] [rbp-CCh] BYREF
  float v44; // [rsp+40h] [rbp-C8h] BYREF
  float v45; // [rsp+44h] [rbp-C4h] BYREF
  float right; // [rsp+48h] [rbp-C0h] BYREF
  float v47; // [rsp+4Ch] [rbp-BCh] BYREF
  float v48; // [rsp+50h] [rbp-B8h] BYREF
  float v49; // [rsp+54h] [rbp-B4h] BYREF
  float v50; // [rsp+58h] [rbp-B0h] BYREF
  float v51; // [rsp+5Ch] [rbp-ACh] BYREF
  float v52; // [rsp+60h] [rbp-A8h] BYREF
  float v53; // [rsp+64h] [rbp-A4h] BYREF
  float v54; // [rsp+68h] [rbp-A0h] BYREF
  float v55; // [rsp+6Ch] [rbp-9Ch] BYREF
  IHM_DISPLAY_MODE v56; // [rsp+70h] [rbp-98h] BYREF
  HRESULT hr; // [rsp+74h] [rbp-94h] BYREF
  wil::FailureType type; // [rsp+78h] [rbp-90h] BYREF
  unsigned int threadId; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v60; // [rsp+80h] [rbp-88h] BYREF
  __int64 v61; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[24]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v63; // [rsp+210h] [rbp+108h]
  float *v64; // [rsp+218h] [rbp+110h]
  __int64 v65; // [rsp+220h] [rbp+118h]
  float *v66; // [rsp+228h] [rbp+120h]
  __int64 v67; // [rsp+230h] [rbp+128h]
  float *v68; // [rsp+238h] [rbp+130h]
  __int64 v69; // [rsp+240h] [rbp+138h]
  float *v70; // [rsp+248h] [rbp+140h]
  __int64 v71; // [rsp+250h] [rbp+148h]
  float *v72; // [rsp+258h] [rbp+150h]
  __int64 v73; // [rsp+260h] [rbp+158h]
  float *v74; // [rsp+268h] [rbp+160h]
  __int64 v75; // [rsp+270h] [rbp+168h]
  float *v76; // [rsp+278h] [rbp+170h]
  __int64 v77; // [rsp+280h] [rbp+178h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+288h] [rbp+180h] BYREF
  IHM_DISPLAY_MODE *v79; // [rsp+298h] [rbp+190h]
  __int64 v80; // [rsp+2A0h] [rbp+198h]
  bool *p_isAppMaximized; // [rsp+2A8h] [rbp+1A0h]
  __int64 v82; // [rsp+2B0h] [rbp+1A8h]
  bool *p_isAppSubscribingInputPaneEvent; // [rsp+2B8h] [rbp+1B0h]
  __int64 v84; // [rsp+2C0h] [rbp+1B8h]
  bool *p_canMitigate; // [rsp+2C8h] [rbp+1C0h]
  __int64 v86; // [rsp+2D0h] [rbp+1C8h]
  bool *p_isAppReflowed; // [rsp+2D8h] [rbp+1D0h]
  __int64 v88; // [rsp+2E0h] [rbp+1D8h]

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v18 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
          v17,
          lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v18->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v18->m_providerHandle, 0x400000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      _TlgData[3].Ptr = 8LL;
      *(_QWORD *)&_TlgData[3].Size = &v61;
      hr = p_m_failure->m_failureInfo.hr;
      *(_QWORD *)&_TlgData[4].Size = &hr;
      v61 = 0x1000000LL;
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
      _TlgData[9].Ptr = 4LL;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[9].Size, pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      *(_QWORD *)&_TlgData[10].Size = &threadId;
      _TlgData[11].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      *(_QWORD *)&_TlgData[12].Size = &contextId;
      _TlgData[13].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[13].Size, contextName);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size,
        p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v24 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v43 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[15].Size = &v43;
      _TlgData[16].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[16].Size, v24);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[17].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      left = (float)keyboardBoundingRect->left;
      *(_QWORD *)&_TlgData[18].Size = &v60;
      *(_QWORD *)&_TlgData[19].Size = &v44;
      *(_QWORD *)&_TlgData[20].Size = &v45;
      v60 = 50331648LL;
      _TlgData[19].Ptr = 8LL;
      v44 = left;
      top = (float)keyboardBoundingRect->top;
      _TlgData[20].Ptr = 4LL;
      _TlgData[21].Ptr = 4LL;
      *(_QWORD *)&_TlgData[21].Size = &right;
      _TlgData[22].Ptr = 4LL;
      v45 = top;
      right = (float)keyboardBoundingRect->right;
      bottom = (float)keyboardBoundingRect->bottom;
      *(_QWORD *)&_TlgData[22].Size = &v47;
      _TlgData[23].Ptr = 4LL;
      *(_QWORD *)&_TlgData[23].Size = &v48;
      v63 = 4LL;
      v64 = &v49;
      v47 = bottom;
      v28 = (float)appRenderRect->left;
      v66 = &v50;
      v68 = &v51;
      v70 = &v52;
      v72 = &v53;
      v74 = &v54;
      v48 = v28;
      v29 = (float)appRenderRect->top;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 4LL;
      v49 = v29;
      v30 = (float)appRenderRect->right;
      v75 = 4LL;
      v76 = &v55;
      v77 = 4LL;
      v50 = v30;
      v51 = (float)appRenderRect->bottom;
      v52 = (float)workAreaRect->left;
      v53 = (float)workAreaRect->top;
      v54 = (float)workAreaRect->right;
      v55 = (float)workAreaRect->bottom;
      TlgCreateWsz(&pDesc, foregroundAppId);
      v56 = ihmDisplayMode;
      v79 = &v56;
      p_isAppSubscribingInputPaneEvent = &isAppSubscribingInputPaneEvent;
      p_isAppMaximized = &isAppMaximized;
      p_canMitigate = &canMitigate;
      p_isAppReflowed = &isAppReflowed;
      v80 = 4LL;
      v82 = 1LL;
      v84 = 1LL;
      v86 = 1LL;
      v88 = 1LL;
      TlgWrite(
        v31,
        (char *)&TlgEvent_435._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x25u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  else
  {
    m_providerHandle = v18->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v18->m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[3].Ptr = 8LL;
      *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v33 = this->m_pActivityData->m_result;
      *(_QWORD *)&_TlgData[3].Size = &v56;
      v56 = v33;
      _TlgData[4].Ptr = 4LL;
      *(float *)&v34 = COERCE_FLOAT(GetCurrentThreadId());
      v35 = (float)keyboardBoundingRect->left;
      v55 = *(float *)&v34;
      *(_QWORD *)&_TlgData[4].Size = &v55;
      *(_QWORD *)&_TlgData[5].Size = &v60;
      *(_QWORD *)&_TlgData[6].Size = &v54;
      *(_QWORD *)&_TlgData[7].Size = &v53;
      v54 = v35;
      v36 = (float)keyboardBoundingRect->top;
      *(_QWORD *)&_TlgData[8].Size = &v52;
      *(_QWORD *)&_TlgData[9].Size = &v51;
      *(_QWORD *)&_TlgData[10].Size = &v50;
      *(_QWORD *)&_TlgData[11].Size = &v49;
      *(_QWORD *)&_TlgData[12].Size = &v48;
      v53 = v36;
      v37 = (float)keyboardBoundingRect->right;
      *(_QWORD *)&_TlgData[13].Size = &v47;
      *(_QWORD *)&_TlgData[14].Size = &right;
      _TlgData[5].Ptr = 4LL;
      v60 = 50331648LL;
      _TlgData[6].Ptr = 8LL;
      v52 = v37;
      v38 = (float)keyboardBoundingRect->bottom;
      _TlgData[7].Ptr = 4LL;
      _TlgData[8].Ptr = 4LL;
      _TlgData[9].Ptr = 4LL;
      _TlgData[10].Ptr = 4LL;
      _TlgData[11].Ptr = 4LL;
      v51 = v38;
      v39 = (float)appRenderRect->left;
      _TlgData[12].Ptr = 4LL;
      _TlgData[13].Ptr = 4LL;
      _TlgData[14].Ptr = 4LL;
      _TlgData[15].Ptr = 4LL;
      *(_QWORD *)&_TlgData[15].Size = &v45;
      v50 = v39;
      v40 = (float)appRenderRect->top;
      _TlgData[16].Ptr = 4LL;
      v49 = v40;
      v48 = (float)appRenderRect->right;
      v47 = (float)appRenderRect->bottom;
      right = (float)workAreaRect->left;
      v45 = (float)workAreaRect->top;
      v44 = (float)workAreaRect->right;
      v41 = _mm_cvtsi32_si128(workAreaRect->bottom);
      *(_QWORD *)&_TlgData[16].Size = &v44;
      _TlgData[17].Ptr = 4LL;
      *(_QWORD *)&_TlgData[17].Size = &v43;
      _TlgData[18].Ptr = 4LL;
      v43 = _mm_cvtepi32_ps(v41).m128_u32[0];
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[18].Size, foregroundAppId);
      contextId = ihmDisplayMode;
      *(_QWORD *)&_TlgData[19].Size = &contextId;
      *(_QWORD *)&_TlgData[21].Size = &isAppSubscribingInputPaneEvent;
      *(_QWORD *)&_TlgData[20].Size = &isAppMaximized;
      *(_QWORD *)&_TlgData[22].Size = &canMitigate;
      *(_QWORD *)&_TlgData[23].Size = &isAppReflowed;
      _TlgData[20].Ptr = 4LL;
      _TlgData[21].Ptr = 1LL;
      _TlgData[22].Ptr = 1LL;
      _TlgData[23].Ptr = 1LL;
      v63 = 1LL;
      TlgWrite(
        m_providerHandle,
        (char *)&TlgEvent_436._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x18u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
