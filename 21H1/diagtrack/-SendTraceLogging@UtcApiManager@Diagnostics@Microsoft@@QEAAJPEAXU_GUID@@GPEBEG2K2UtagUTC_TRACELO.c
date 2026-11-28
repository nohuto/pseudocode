/*
 * XREFs of ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801CEC50
 * Callers:
 *     UtcApi_SendTraceLogging @ 0x18023A6B0 (UtcApi_SendTraceLogging.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C7640 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1800F2FE4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180141A14 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     atexit @ 0x180163E40 (atexit.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     _Init_thread_footer @ 0x180167F98 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180168000 (_Init_thread_header.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x1801917CC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801B9B28 (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z @ 0x180236E0C (-GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SendTraceLogging(
        __int64 a1,
        void *a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 *a10,
        __int128 *a11,
        __int64 a12,
        unsigned int a13)
{
  Microsoft::Diagnostics::ApiServer *v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int CallerProcessKey; // eax
  __int16 v20; // ax
  Microsoft::Diagnostics::ScenarioManager *v21; // rcx
  DWORD InitialSettingsReadyMaxWait; // eax
  const char *v23; // r9
  Microsoft::Diagnostics::ETWConsumer *v24; // rbx
  unsigned __int64 v26; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v28; // [rsp+38h] [rbp-C8h]
  __int16 v29; // [rsp+40h] [rbp-C0h] BYREF
  void *v30; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v31; // [rsp+50h] [rbp-B0h]
  _BYTE *v32; // [rsp+58h] [rbp-A8h]
  int v33; // [rsp+60h] [rbp-A0h]
  unsigned int v34; // [rsp+64h] [rbp-9Ch]
  _BYTE v35[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v36; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v37; // [rsp+80h] [rbp-80h]
  __int128 v38; // [rsp+88h] [rbp-78h]
  char v39; // [rsp+9Bh] [rbp-65h]
  char v40; // [rsp+9Ch] [rbp-64h]
  char v41; // [rsp+9Dh] [rbp-63h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  __int128 v43; // [rsp+B0h] [rbp-50h]
  __int16 v44; // [rsp+C4h] [rbp-3Ch]
  __int16 v45; // [rsp+C6h] [rbp-3Ah]
  _BYTE *v46; // [rsp+C8h] [rbp-38h]
  __int64 v47; // [rsp+D0h] [rbp-30h]
  _BYTE v48[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v49; // [rsp+E2h] [rbp-1Eh]
  __int16 v50; // [rsp+E6h] [rbp-1Ah]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  __int16 v52; // [rsp+F2h] [rbp-Eh]
  __int16 v53; // [rsp+F6h] [rbp-Ah]
  __int64 v54; // [rsp+F8h] [rbp-8h]
  __int16 v55; // [rsp+102h] [rbp+2h]
  __int16 v56; // [rsp+106h] [rbp+6h]
  unsigned __int64 *v57; // [rsp+108h] [rbp+8h]
  __int16 v58; // [rsp+112h] [rbp+12h]
  __int16 v59; // [rsp+116h] [rbp+16h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v15 = (Microsoft::Diagnostics::ApiServer *)((a13 >> 1) & 1);
  if ( (a13 & 1) == (_DWORD)v15 )
  {
    v16 = -2147023892;
    v17 = 2677LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v16);
    return v16;
  }
  if ( a8 > 0x100000 )
  {
    v16 = -2147024362;
    v17 = 2684LL;
    goto LABEL_3;
  }
  v26 = (unsigned __int64)(unsigned int)MEMORY[0x7FFE02C4] << 48;
  CallerProcessKey = Microsoft::Diagnostics::ApiServer::GetCallerProcessKey(v15, a2, &v26);
  if ( CallerProcessKey < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA7F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)CallerProcessKey);
  memset_0(v35, 0, 0x70uLL);
  v36 = 32 * (!(a13 & 1) + 1);
  v42 = *a10;
  v40 = *((_BYTE *)a10 + 8);
  v41 = *((_BYTE *)a10 + 9);
  v39 = *((_BYTE *)a10 + 10);
  v38 = *a3;
  if ( a11 )
    v43 = *a11;
  memset_0(v48, 0, 0x40uLL);
  v49 = 11;
  v51 = a7;
  v50 = a6;
  v52 = 12;
  v54 = a5;
  v53 = a4;
  v20 = 3;
  v55 = 13;
  v57 = &v26;
  v56 = 8;
  if ( a12 )
  {
    v20 = 4;
    v58 = 1;
    v60 = a12;
    v59 = 16;
  }
  v44 = v20;
  v46 = v48;
  v47 = a9;
  v45 = a8;
  if ( a8 > 0xFFFF )
    v45 = 0;
  v21 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                   + (unsigned int)tls_index);
  if ( dword_180384284 > *((_DWORD *)v21 + 4) )
  {
    Init_thread_header(&dword_180384284);
    if ( dword_180384284 == -1 )
    {
      UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)&unk_180384290);
      atexit(Microsoft::Diagnostics::UtcApiManager::SendTraceLogging_::_2_::_dynamic_atexit_destructor_for__rpcReader__);
      Init_thread_footer(&dword_180384284);
    }
  }
  v29 = 2;
  v30 = &unk_180384290;
  v31 = CurrentThreadCycleTime;
  v32 = v35;
  v33 = dword_180380930;
  v34 = a8;
  InitialSettingsReadyMaxWait = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(v21);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)xmmword_1803807F0 + 4), InitialSettingsReadyMaxWait) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAC3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      v23);
    __debugbreak();
  }
  if ( !byte_180380159 )
  {
    v16 = -2147024875;
    v17 = 2758LL;
    goto LABEL_3;
  }
  v24 = (Microsoft::Diagnostics::ETWConsumer *)*Microsoft::Diagnostics::TriggerListener::GetConsumer(
                                                  xmmword_180380800,
                                                  &CurrentThreadCycleTime,
                                                  1u);
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  v37 = Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
    v24,
    (struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *)&v29);
  return 0LL;
}
