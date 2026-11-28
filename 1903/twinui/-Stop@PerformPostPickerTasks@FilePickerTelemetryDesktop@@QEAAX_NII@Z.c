/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x180351B00
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x180354D10 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18013A5B4 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18031F9FC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        bool multiSelect,
        unsigned int selectedItemCount,
        unsigned int pickerType)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_result; // ecx
  wil::StoredFailureInfo *p_m_failure; // rsi
  wil::details::static_lazy<FileExplorerLogging> *v9; // rcx
  FileExplorerLogging *v10; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v16; // rdx
  const _TlgProvider_t *v17; // r10
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v19; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  wil::StoredFailureInfo *v23; // rsi
  wil::details::static_lazy<FileExplorerLogging> *v24; // rcx
  FileExplorerLogging *v25; // rax
  const char *v26; // rdx
  const char *v27; // rdx
  const wchar_t *v28; // rdx
  const char *v29; // rdx
  const char *v30; // rdx
  const char *v31; // rdx
  HRESULT v32; // ecx
  ULONG cData; // [rsp+28h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v35; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v36; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int contextId; // [rsp+40h] [rbp-C8h] BYREF
  __int32 type; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-C0h] BYREF
  HRESULT hr; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v41; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int64 *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  HRESULT *v45; // [rsp+88h] [rbp-80h]
  __int64 v46; // [rsp+90h] [rbp-78h]
  DWORD *v47; // [rsp+98h] [rbp-70h]
  __int64 v48; // [rsp+A0h] [rbp-68h]
  unsigned int *v49; // [rsp+A8h] [rbp-60h]
  __int64 v50; // [rsp+B0h] [rbp-58h]
  unsigned int *p_contextId; // [rsp+B8h] [rbp-50h]
  __int64 v52; // [rsp+C0h] [rbp-48h]
  unsigned int *v53; // [rsp+C8h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR _TlgData[18]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int *v55; // [rsp+1F8h] [rbp+F0h]
  __int64 v56; // [rsp+200h] [rbp+F8h]
  HRESULT *v57; // [rsp+208h] [rbp+100h]
  __int64 v58; // [rsp+210h] [rbp+108h]
  unsigned int *v59; // [rsp+218h] [rbp+110h]
  __int64 v60; // [rsp+220h] [rbp+118h]
  unsigned int v61; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v62; // [rsp+280h] [rbp+178h] BYREF

  v62 = pickerType;
  v61 = selectedItemCount;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( selectedItemCount )
  {
    if ( m_result >= 0
      || (p_m_failure = &m_pActivityData->m_failure, m_result != m_pActivityData->m_failure.m_failureInfo.hr) )
    {
      p_m_failure = 0LL;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    v10 = wil::details::static_lazy<FileExplorerLogging>::get(
            v9,
            (int (__fastcall *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( p_m_failure )
    {
      if ( v10->m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
        goto LABEL_25;
      pszFile = p_m_failure->m_failureInfo.pszFile;
      *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      _TlgData[3].Ptr = 8LL;
      *(_QWORD *)&_TlgData[3].Size = &v41;
      hr = p_m_failure->m_failureInfo.hr;
      *(_QWORD *)&_TlgData[4].Size = &hr;
      v41 = 0x1000000LL;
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
      v16 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v35 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&_TlgData[15].Size = &v35;
      _TlgData[16].Ptr = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[16].Size, v16);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[17].Size,
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      v36 = multiSelect;
      p_TlgChannel = &TlgEvent_768._TlgChannel;
      v55 = &v61;
      v57 = &v36;
      v59 = &v62;
      pData = (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size;
      cData = 21;
      v56 = 4LL;
      v58 = 4LL;
      v60 = 4LL;
      goto LABEL_9;
    }
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
      goto LABEL_25;
    v44 = 8LL;
    v43 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v21 = this->m_pActivityData->m_result;
    v45 = &v36;
    v36 = v21;
    v46 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v50 = 4LL;
    p_TlgChannel = &TlgEvent_770._TlgChannel;
    v35 = CurrentThreadId;
    v47 = &v35;
    v49 = &v61;
    contextId = multiSelect;
    p_contextId = &contextId;
    v53 = &v62;
    pData = &v42;
    cData = 8;
    v52 = 4LL;
    _TlgData[0].Ptr = 4LL;
LABEL_23:
    v19 = m_providerHandle;
    v48 = 4LL;
    goto LABEL_24;
  }
  if ( m_result >= 0 || (v23 = &m_pActivityData->m_failure, m_result != m_pActivityData->m_failure.m_failureInfo.hr) )
    v23 = 0LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v25 = wil::details::static_lazy<FileExplorerLogging>::get(
          v24,
          (int (__fastcall *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( !v23 )
  {
    m_providerHandle = v25->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v25->m_providerHandle, 0x400000000000uLL) )
      goto LABEL_25;
    v44 = 8LL;
    v43 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v32 = this->m_pActivityData->m_result;
    v45 = &v36;
    v36 = v32;
    v46 = 4LL;
    v35 = GetCurrentThreadId();
    p_TlgChannel = &TlgEvent_769._TlgChannel;
    v47 = &v35;
    pData = &v42;
    cData = 5;
    goto LABEL_23;
  }
  if ( v25->m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v25->m_providerHandle, 0x400000000000uLL) )
    goto LABEL_25;
  v26 = v23->m_failureInfo.pszFile;
  *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
  _TlgData[3].Ptr = 8LL;
  *(_QWORD *)&_TlgData[3].Size = &v41;
  v36 = v23->m_failureInfo.hr;
  *(_QWORD *)&_TlgData[4].Size = &v36;
  v41 = 0x1000000LL;
  _TlgData[4].Ptr = 8LL;
  _TlgData[5].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[5].Size, v26);
  v27 = v23->m_failureInfo.pszModule;
  *(_QWORD *)&_TlgData[6].Size = &v23->m_failureInfo.uLineNumber;
  _TlgData[7].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, v27);
  v28 = v23->m_failureInfo.pszMessage;
  v35 = v23->m_failureInfo.type;
  *(_QWORD *)&_TlgData[8].Size = &v35;
  _TlgData[9].Ptr = 4LL;
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[9].Size, v28);
  v29 = v23->m_failureInfo.pszCallContext;
  contextId = v23->m_failureInfo.threadId;
  *(_QWORD *)&_TlgData[10].Size = &contextId;
  _TlgData[11].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, v29);
  v30 = v23->m_failureInfo.callContextOriginating.contextName;
  threadId = v23->m_failureInfo.callContextOriginating.contextId;
  *(_QWORD *)&_TlgData[12].Size = &threadId;
  _TlgData[13].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[13].Size, v30);
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v23->m_failureInfo.callContextOriginating.contextMessage);
  v31 = v23->m_failureInfo.callContextCurrent.contextName;
  type = v23->m_failureInfo.callContextCurrent.contextId;
  *(_QWORD *)&_TlgData[15].Size = &type;
  _TlgData[16].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[16].Size, v31);
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[17].Size, v23->m_failureInfo.callContextCurrent.contextMessage);
  pData = (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size;
  p_TlgChannel = &TlgEvent_771._TlgChannel;
  cData = 18;
LABEL_9:
  v19 = v17;
LABEL_24:
  TlgWrite(v19, (char *)p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, pData);
LABEL_25:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
