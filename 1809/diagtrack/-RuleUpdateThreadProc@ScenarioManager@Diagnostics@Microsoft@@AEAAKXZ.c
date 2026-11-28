/*
 * XREFs of ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64
 * Callers:
 *     ?StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180092DA0 (-StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x180052A78 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180092BC8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x1800AC248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9BCC (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E7088 (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010F558 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x180111174 (-GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV-$vector@PEAXV-$allocator@.c)
 *     ?SetScenarioManagerThreadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118094 (-SetScenarioManagerThreadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118150 (-SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1801187CC (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801189B0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B2A4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18011D50C (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011D534 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180183FEC (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180185300 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  int v13; // edx
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rax
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  bool updated; // r8
  int v23; // eax
  __int64 v24; // rax
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  int v28; // eax
  int v29; // eax
  int v30; // eax
  const struct _TlgProvider_t *v31; // rcx
  const GUID *v32; // r8
  const GUID *v33; // r9
  int v34; // eax
  const struct _TlgProvider_t *v35; // rcx
  const GUID *v36; // r8
  const GUID *v37; // r9
  int v38; // eax
  const struct _TlgProvider_t *v39; // rcx
  const GUID *v40; // r8
  const GUID *v41; // r9
  void *v42; // rdx
  const char *LastError; // r9
  unsigned int v45; // [rsp+30h] [rbp-148h] BYREF
  __int16 v46; // [rsp+34h] [rbp-144h]
  __int16 v47; // [rsp+36h] [rbp-142h]
  HANDLE *lpHandles[2]; // [rsp+38h] [rbp-140h] BYREF
  __int64 v49; // [rsp+48h] [rbp-130h]
  __int64 v50; // [rsp+50h] [rbp-128h]
  _BYTE pData[32]; // [rsp+58h] [rbp-120h] BYREF
  _BYTE v52[32]; // [rsp+78h] [rbp-100h] BYREF
  _BYTE v53[32]; // [rsp+98h] [rbp-E0h] BYREF
  _BYTE v54[32]; // [rsp+B8h] [rbp-C0h] BYREF
  _BYTE v55[32]; // [rsp+D8h] [rbp-A0h] BYREF
  _BYTE v56[32]; // [rsp+F8h] [rbp-80h] BYREF
  _BYTE v57[32]; // [rsp+118h] [rbp-60h] BYREF
  _BYTE v58[32]; // [rsp+138h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v50 = -2LL;
  Microsoft::Diagnostics::UtcWatchdog::SetScenarioManagerThreadActive(*(&xmmword_180345040 + 1));
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v45, 0);
  if ( *((_BYTE *)this + 585) )
    Microsoft::Diagnostics::SettingsManager::DownloadLatest((__int64 ****)xmmword_180344F40, 0);
  Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
    TlgWrite(v2, &unk_1802B2592, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 1, 1);
  Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
  if ( (v45 & 0x80u) == 0 )
  {
    Microsoft::Diagnostics::TraceManager::CancelAllTraces(xmmword_180344FA0);
  }
  else
  {
    Microsoft::Diagnostics::TraceManager::OnServiceStartup(xmmword_180344FA0);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      TlgWrite(v5, &unk_1802B25C4, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)v52);
  }
  Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(this);
  Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired((Microsoft::Diagnostics::ConnectivityHeartBeat **)xmmword_180344FD0);
  while ( 1 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v49 = 0LL;
    std::vector<void *>::reserve(lpHandles);
    Microsoft::Diagnostics::ScenarioManager::GenerateHandlesArray((__int64)this, (__int64)lpHandles);
    _InterlockedExchange64((volatile __int64 *)*(&xmmword_180345040 + 1) + 32, 0LL);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      TlgWrite(v8, &unk_1802B2551, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v53);
    v11 = lpHandles[1] - lpHandles[0];
    v12 = WaitForMultipleObjects(v11, lpHandles[0], 0, 0xFFFFFFFF);
    Microsoft::Diagnostics::UtcWatchdog::SetScenarioManagerThreadActive(*(&xmmword_180345040 + 1));
    if ( v12 < v11 )
    {
      v13 = v12;
      v12 = 0LL;
      v14 = (_QWORD *)*((_QWORD *)this + 101);
      v15 = (__int64)(*((_QWORD *)this + 102) - (_QWORD)v14) >> 3;
      if ( v15 )
      {
        do
        {
          if ( *v14 )
          {
            if ( !v13 )
              goto LABEL_22;
            --v13;
          }
          ++v12;
          ++v14;
        }
        while ( v12 < v15 );
      }
      LODWORD(v12) = 0;
    }
LABEL_22:
    v16 = *((_DWORD *)this + 253);
    if ( v16 && v16 == (_DWORD)v12 )
    {
      do
      {
        if ( !FindNextChangeNotification(*((HANDLE *)this + 16)) )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
            (char *)this + 128,
            -1LL);
          v17 = *((_DWORD *)this + 253);
          if ( !v17 )
            break;
          *(_QWORD *)(*((_QWORD *)this + 101) + 8LL * v17) = 0LL;
          *((_DWORD *)this + 253) = 0;
        }
        v18 = *((unsigned int *)this + 253);
      }
      while ( (_DWORD)v18
           && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(*((_QWORD *)this + 101) + 8 * v18), 0x7D0u) );
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
          TlgWrite(v19, &unk_1802B251E, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)v54);
      }
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
      goto LABEL_60;
    }
    v23 = *((_DWORD *)this + 254);
    if ( !v23 || (_DWORD)v12 != v23 )
      break;
    v46 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    v24 = *((_QWORD *)this + 6);
    if ( !v24 )
      v24 = 0LL;
    *(_QWORD *)(*((_QWORD *)this + 101) + 8LL * *((unsigned int *)this + 257)) = v24;
    if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
        TlgWrite(v25, &unk_1802B24EC, v26, v27, 2u, (EVENT_DATA_DESCRIPTOR *)v55);
      goto LABEL_53;
    }
LABEL_68:
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
  }
  v28 = *((_DWORD *)this + 255);
  if ( v28 && (_DWORD)v12 == v28 )
    goto LABEL_46;
  v29 = *((_DWORD *)this + 256);
  if ( v29 && (_DWORD)v12 == v29 )
  {
    Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionIfOptInValueIsSet(xmmword_180344FC0);
LABEL_46:
    Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
      this,
      (struct Microsoft::Diagnostics::AuthorizationInfo *)&v45);
    goto LABEL_68;
  }
  v30 = *((_DWORD *)this + 257);
  if ( v30 && (_DWORD)v12 == v30 )
  {
    v47 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    if ( !Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
      goto LABEL_68;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      TlgWrite(v31, &unk_1802B247A, v32, v33, 2u, (EVENT_DATA_DESCRIPTOR *)v56);
LABEL_53:
    updated = 1;
LABEL_60:
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, updated);
    goto LABEL_68;
  }
  v34 = *((_DWORD *)this + 258);
  if ( v34 && (_DWORD)v12 == v34 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      TlgWrite(v35, &unk_1802B2448, v36, v37, 2u, (EVENT_DATA_DESCRIPTOR *)v57);
    updated = 0;
    goto LABEL_60;
  }
  v38 = *((_DWORD *)this + 259);
  if ( v38 && (_DWORD)v12 == v38 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      TlgWrite(v39, &unk_1802B24BE, v40, v41, 2u, (EVENT_DATA_DESCRIPTOR *)v58);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, 0);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345000 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(
        (wil::details **)*(&xmmword_180345000 + 1),
        v42);
    goto LABEL_68;
  }
  if ( (_DWORD)v12 == *((_DWORD *)this + 252) )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
    return 0LL;
  }
  else
  {
    if ( (_DWORD)v12 == -1 )
    {
      LastError = (const char *)GetLastError();
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        689LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        LastError);
    }
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      693LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x8000FFFFLL);
    return v45;
  }
}
