/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18009ECF0
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18009F148 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x18009F1D0 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AD8BC (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801131D0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        CSnapComponentTelemetry::ProcessView *this,
        IApplicationView *pView,
        IImmersiveMonitor *pMonitor,
        bool fSnapped,
        unsigned int occlusionModel,
        bool fUnoccluded)
{
  IApplicationView_vtbl *v9; // rax
  IImmersiveMonitor_vtbl *v10; // rax
  HRESULT v11; // eax
  IImmersiveMonitor_vtbl *v12; // rax
  HRESULT v13; // eax
  IApplicationView_vtbl *v14; // rax
  HRESULT v15; // eax
  IApplicationView_vtbl *v16; // rax
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  wchar_t *cchStringData; // rsi
  int m_result; // ecx
  void (__fastcall *v20)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v21; // rcx
  WindowManagementLogging *v22; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  HRESULT v24; // ecx
  DWORD CurrentThreadId; // eax
  const wchar_t *v26; // rdx
  const WCHAR *v27; // r14
  const wchar_t *FileNameW; // rax
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rbx
  wil::details::ThreadFailureCallbackHolder **m_ppThreadList; // rcx
  wil::details::ThreadFailureCallbackHolder *v31; // rax
  __int64 v32; // rcx
  wil::StoredFailureInfo *p_m_failure; // rbx
  void (__fastcall *v34)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v35; // rcx
  WindowManagementLogging *v36; // rax
  const _TlgProvider_t *v37; // r14
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v43; // rdx
  int failureId; // ecx
  const char *pszFunction; // rdx
  const wchar_t *v46; // rdx
  const wchar_t *v47; // rax
  int v48; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v49; // [rsp+3Ch] [rbp-CCh] BYREF
  int v50; // [rsp+40h] [rbp-C8h] BYREF
  int cFailureCount; // [rsp+44h] [rbp-C4h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> spPosition; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+50h] [rbp-B8h] BYREF
  HRESULT hr; // [rsp+58h] [rbp-B0h] BYREF
  wil::FailureType type; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int threadId; // [rsp+60h] [rbp-A8h] BYREF
  int contextId; // [rsp+64h] [rbp-A4h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v59; // [rsp+80h] [rbp-88h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszViewName; // [rsp+88h] [rbp-80h] BYREF
  _BYTE rcWorkArea[352]; // [rsp+A0h] [rbp-68h] OVERLAPPED BYREF
  __int64 v62; // [rsp+200h] [rbp+F8h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+208h] [rbp+100h] BYREF
  _EVENT_DATA_DESCRIPTOR v64; // [rsp+218h] [rbp+110h] BYREF
  _EVENT_DATA_DESCRIPTOR v65; // [rsp+228h] [rbp+120h] BYREF
  int *v66; // [rsp+238h] [rbp+130h]
  __int64 v67; // [rsp+240h] [rbp+138h]
  _BYTE *v68; // [rsp+248h] [rbp+140h]
  __int64 v69; // [rsp+250h] [rbp+148h]
  _BYTE *v70; // [rsp+258h] [rbp+150h]
  __int64 v71; // [rsp+260h] [rbp+158h]
  _BYTE *v72; // [rsp+268h] [rbp+160h]
  __int64 v73; // [rsp+270h] [rbp+168h]
  _BYTE *v74; // [rsp+278h] [rbp+170h]
  __int64 v75; // [rsp+280h] [rbp+178h]
  bool *v76; // [rsp+288h] [rbp+180h]
  __int64 v77; // [rsp+290h] [rbp+188h]
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> *p_spPosition; // [rsp+298h] [rbp+190h]
  __int64 v79; // [rsp+2A0h] [rbp+198h]
  bool *p_fUnoccluded; // [rsp+2A8h] [rbp+1A0h]
  __int64 v81; // [rsp+2B0h] [rbp+1A8h]
  char *v82; // [rsp+2B8h] [rbp+1B0h]
  __int64 v83; // [rsp+2C0h] [rbp+1B8h]
  _BYTE *v84; // [rsp+2C8h] [rbp+1C0h]
  __int64 v85; // [rsp+2D0h] [rbp+1C8h]
  _BYTE *v86; // [rsp+2D8h] [rbp+1D0h]
  __int64 v87; // [rsp+2E0h] [rbp+1D8h]
  _BYTE *v88; // [rsp+2E8h] [rbp+1E0h]
  __int64 v89; // [rsp+2F0h] [rbp+1E8h]
  _BYTE *v90; // [rsp+2F8h] [rbp+1F0h]
  __int64 v91; // [rsp+300h] [rbp+1F8h]
  void *retaddr; // [rsp+350h] [rbp+248h]
  bool v93; // [rsp+370h] [rbp+268h] BYREF

  v93 = fSnapped;
  spszViewName._cchStringDataCapacity = -1LL;
  *(_QWORD *)rcWorkArea = -1LL;
  spszViewName._cchStringData = 0LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(pView, (wchar_t **)&spszViewName._cchStringData);
  v9 = pView->__vftable;
  spszAppUserModelId._cchStringData = 0LL;
  spszAppUserModelId._cchStringDataCapacity = -1LL;
  v59 = -1LL;
  v9->GetAppUserModelId(pView, (wchar_t **)&spszAppUserModelId._cchStringData);
  v10 = pMonitor->__vftable;
  v48 = 0;
  v11 = v10->GetIdentity(pMonitor, (unsigned int *)&v48);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x103u, "shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h", v11);
  v12 = pMonitor->__vftable;
  *(_OWORD *)&rcWorkArea[8] = 0LL;
  v13 = v12->GetWorkArea(pMonitor, (tagRECT *)&rcWorkArea[8]);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x106u, "shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h", v13);
  v14 = pView->__vftable;
  *(_OWORD *)&rcWorkArea[24] = 0LL;
  v15 = v14->GetExtendedFramePosition(pView, (tagRECT *)&rcWorkArea[24]);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x109u, "shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h", v15);
  v16 = pView->__vftable;
  v49 = 0;
  v53 = 0LL;
  if ( v16->GetPosition(pView, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&v53) >= 0 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v53 + 32LL))(v53, &v49);
  m_pActivityData = this->m_pActivityData;
  cchStringData = (wchar_t *)spszViewName._cchStringData;
  m_result = m_pActivityData->m_result;
  if ( m_result >= 0
    || m_result != m_pActivityData->m_failure.m_failureInfo.hr
    || (p_m_failure = &m_pActivityData->m_failure,
        m_pActivityData == (wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *)-80LL) )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v20 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v22 = wil::details::static_lazy<WindowManagementLogging>::get(v21, v20);
    m_providerHandle = v22->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v22->m_providerHandle, 0LL) )
    {
      *(_QWORD *)&rcWorkArea[80] = 8LL;
      *(_QWORD *)&rcWorkArea[72] = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v24 = this->m_pActivityData->m_result;
      *(_QWORD *)&rcWorkArea[88] = (char *)&spPosition.ptr_ + 4;
      HIDWORD(spPosition.ptr_) = v24;
      *(_QWORD *)&rcWorkArea[96] = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      *(_QWORD *)&rcWorkArea[112] = 4LL;
      LODWORD(spPosition.ptr_) = CurrentThreadId;
      v26 = pszStatus;
      if ( cchStringData )
        v26 = cchStringData;
      *(_QWORD *)&rcWorkArea[104] = &spPosition;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[120], v26);
      v27 = (const WCHAR *)spszAppUserModelId._cchStringData;
      FileNameW = 0LL;
      if ( spszAppUserModelId._cchStringData )
      {
        if ( PathIsFileSpecW((LPCWSTR)spszAppUserModelId._cchStringData) )
          FileNameW = v27;
        else
          FileNameW = PathFindFileNameW(v27);
      }
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[136], FileNameW);
      *(_QWORD *)&rcWorkArea[160] = 4LL;
      *(_QWORD *)&rcWorkArea[168] = &rcWorkArea[8];
      *(_QWORD *)&rcWorkArea[152] = &v48;
      *(_QWORD *)&rcWorkArea[184] = &rcWorkArea[12];
      *(_QWORD *)&rcWorkArea[176] = 4LL;
      *(_QWORD *)&rcWorkArea[200] = &rcWorkArea[16];
      *(_QWORD *)&rcWorkArea[192] = 4LL;
      *(_QWORD *)&rcWorkArea[216] = &rcWorkArea[20];
      *(_QWORD *)&rcWorkArea[232] = &v93;
      cFailureCount = occlusionModel;
      *(_QWORD *)&rcWorkArea[248] = &cFailureCount;
      *(_QWORD *)&rcWorkArea[264] = &fUnoccluded;
      v50 = v49;
      *(_QWORD *)&rcWorkArea[280] = &v50;
      *(_QWORD *)&rcWorkArea[296] = &rcWorkArea[24];
      *(_QWORD *)&rcWorkArea[312] = &rcWorkArea[28];
      *(_QWORD *)&rcWorkArea[328] = &rcWorkArea[32];
      *(_QWORD *)&rcWorkArea[344] = &rcWorkArea[36];
      *(_QWORD *)&rcWorkArea[208] = 4LL;
      *(_QWORD *)&rcWorkArea[224] = 4LL;
      *(_QWORD *)&rcWorkArea[240] = 1LL;
      *(_QWORD *)&rcWorkArea[256] = 4LL;
      *(_QWORD *)&rcWorkArea[272] = 1LL;
      *(_QWORD *)&rcWorkArea[288] = 4LL;
      *(_QWORD *)&rcWorkArea[304] = 4LL;
      *(_QWORD *)&rcWorkArea[320] = 4LL;
      *(_QWORD *)&rcWorkArea[336] = 4LL;
      v62 = 4LL;
      TlgWrite(
        m_providerHandle,
        (char *)&TlgEvent_918._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x14u,
        (_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[40]);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v34 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v36 = wil::details::static_lazy<WindowManagementLogging>::get(v35, v34);
    v37 = v36->m_providerHandle;
    if ( v37->LevelPlus1 > 5 && TlgKeywordOn(v36->m_providerHandle, 0LL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      *(_QWORD *)&rcWorkArea[72] = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      *(_QWORD *)&rcWorkArea[80] = 8LL;
      *(_QWORD *)&rcWorkArea[88] = &spszViewName;
      hr = p_m_failure->m_failureInfo.hr;
      *(_QWORD *)&rcWorkArea[104] = &hr;
      spszViewName._pszStringData = (wchar_t *)0x1000000;
      *(_QWORD *)&rcWorkArea[96] = 8LL;
      *(_QWORD *)&rcWorkArea[112] = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[120], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      *(_QWORD *)&rcWorkArea[136] = &p_m_failure->m_failureInfo.uLineNumber;
      *(_QWORD *)&rcWorkArea[144] = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[152], pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      *(_QWORD *)&rcWorkArea[168] = &type;
      *(_QWORD *)&rcWorkArea[176] = 4LL;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[184], pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      *(_QWORD *)&rcWorkArea[200] = &threadId;
      *(_QWORD *)&rcWorkArea[208] = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[216], pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      *(_QWORD *)&rcWorkArea[232] = &contextId;
      *(_QWORD *)&rcWorkArea[240] = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[248], contextName);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[264],
        p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v43 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      LODWORD(spszAppUserModelId._pszStringData) = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      *(_QWORD *)&rcWorkArea[280] = &spszAppUserModelId;
      *(_QWORD *)&rcWorkArea[288] = 4LL;
      TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[296], v43);
      TlgCreateWsz(
        (_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[312],
        p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      *(_QWORD *)&rcWorkArea[328] = &v50;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v50 = failureId;
      *(_QWORD *)&rcWorkArea[344] = &cFailureCount;
      *(_QWORD *)&rcWorkArea[336] = 4LL;
      v62 = 4LL;
      TlgCreateSz(&pDesc, pszFunction);
      v46 = pszStatus;
      if ( cchStringData )
        v46 = cchStringData;
      TlgCreateWsz(&v64, v46);
      v47 = SQM::CensorAppID((const wchar_t *)spszAppUserModelId._cchStringData);
      TlgCreateWsz(&v65, v47);
      v67 = 4LL;
      v68 = &rcWorkArea[8];
      v66 = &v48;
      v70 = &rcWorkArea[12];
      v69 = 4LL;
      v72 = &rcWorkArea[16];
      v71 = 4LL;
      v74 = &rcWorkArea[20];
      v76 = &v93;
      spPosition.ptr_ = (IApplicationViewArrangePosition *)__PAIR64__(v49, occlusionModel);
      p_spPosition = &spPosition;
      p_fUnoccluded = &fUnoccluded;
      v82 = (char *)&spPosition.ptr_ + 4;
      v84 = &rcWorkArea[24];
      v86 = &rcWorkArea[28];
      v88 = &rcWorkArea[32];
      v90 = &rcWorkArea[36];
      v73 = 4LL;
      v75 = 4LL;
      v77 = 1LL;
      v79 = 4LL;
      v81 = 1LL;
      v83 = 4LL;
      v85 = 4LL;
      v87 = 4LL;
      v89 = 4LL;
      v91 = 4LL;
      TlgWrite(
        v37,
        (char *)&TlgEvent_919._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x24u,
        (_EVENT_DATA_DESCRIPTOR *)&rcWorkArea[40]);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
  {
    p_m_callbackHolder = &this->m_callbackHolder;
    if ( this->m_callbackHolder.m_threadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3A9u, "internal\\sdk\\inc\\wil\\opensource\\wil\\result.h", -2147024228);
    m_ppThreadList = p_m_callbackHolder->m_ppThreadList;
    this->m_callbackHolder.m_threadId = 0;
    v31 = *m_ppThreadList;
    if ( *m_ppThreadList )
    {
      while ( v31 != p_m_callbackHolder )
      {
        m_ppThreadList = &v31->m_pNext;
        p_m_callbackHolder->m_ppThreadList = &v31->m_pNext;
        v31 = v31->m_pNext;
        if ( !v31 )
          goto LABEL_24;
      }
      *m_ppThreadList = this->m_callbackHolder.m_pNext;
    }
LABEL_24:
    p_m_callbackHolder->m_ppThreadList = 0LL;
  }
  v32 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  if ( spszAppUserModelId._cchStringData )
  {
    CoTaskMemFree((LPVOID)spszAppUserModelId._cchStringData);
    spszAppUserModelId._cchStringData = 0LL;
  }
  spszAppUserModelId._cchStringDataCapacity = 0LL;
  v59 = 0LL;
  if ( cchStringData )
    CoTaskMemFree(cchStringData);
}
