/*
 * XREFs of ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115798
 * Callers:
 *     ?StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x18007DA10 (-StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180017A2C (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18004289C (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x18007D80C (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N@Z @ 0x180099638 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800A6AD0 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B6420 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D9A8C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010E4BC (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x180110BF0 (-GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV-$vector@PEAXV-$allocator@.c)
 *     ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180117E8C (-SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1801185C4 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801187A8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B048 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18011D5DC (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011D604 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018A87C (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BDF0 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  _CONTEXT *v2; // rdi
  unsigned int v3; // eax
  char v4; // di
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned __int64 v14; // rdi
  unsigned int v15; // eax
  int v16; // edx
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rax
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const GUID *v24; // r9
  bool updated; // r8
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  const struct _TlgProvider_t *v30; // rcx
  const GUID *v31; // r8
  const GUID *v32; // r9
  int v33; // eax
  int v34; // eax
  int v35; // eax
  const struct _TlgProvider_t *v36; // rcx
  const GUID *v37; // r8
  const GUID *v38; // r9
  int v39; // eax
  const struct _TlgProvider_t *v40; // rcx
  const GUID *v41; // r8
  const GUID *v42; // r9
  int v43; // eax
  const struct _TlgProvider_t *v44; // rcx
  const GUID *v45; // r8
  const GUID *v46; // r9
  void *v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *LastError; // r9
  unsigned int v52; // [rsp+30h] [rbp-168h] BYREF
  char v53; // [rsp+34h] [rbp-164h]
  __int16 v54; // [rsp+36h] [rbp-162h]
  __int16 v55; // [rsp+38h] [rbp-160h]
  HANDLE *lpHandles[2]; // [rsp+40h] [rbp-158h] BYREF
  __int64 v57; // [rsp+50h] [rbp-148h]
  _BYTE v58[16]; // [rsp+58h] [rbp-140h] BYREF
  __int64 v59; // [rsp+68h] [rbp-130h]
  _BYTE pData[32]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v61[32]; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v62[32]; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE v63[32]; // [rsp+D0h] [rbp-C8h] BYREF
  _BYTE v64[32]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v65[32]; // [rsp+110h] [rbp-88h] BYREF
  _BYTE v66[32]; // [rsp+130h] [rbp-68h] BYREF
  _BYTE v67[32]; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v59 = -2LL;
  v2 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v2);
  v53 = 0;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1048);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v58, v3, 0, v2);
  v4 = dword_180381388;
  v52 = dword_180381388;
  if ( *((_BYTE *)this + 585) )
    Microsoft::Diagnostics::SettingsManager::DownloadLatest(
      (__int64 **)xmmword_180381230,
      (struct Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v58,
      0);
  Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
    TlgWrite(v5, &unk_1802DAE5B, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 1, 1);
  Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
  if ( v4 >= 0 )
  {
    Microsoft::Diagnostics::TraceManager::CancelAllTraces(xmmword_180381290);
  }
  else
  {
    Microsoft::Diagnostics::TraceManager::OnServiceStartup(xmmword_180381290);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      TlgWrite(v8, &unk_1802DAE8D, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v61);
  }
  Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(this);
  Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(xmmword_1803812C0);
  while ( 1 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v57 = 0LL;
    std::vector<void *>::reserve(lpHandles);
    Microsoft::Diagnostics::ScenarioManager::GenerateHandlesArray((__int64)this, (__int64)lpHandles);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      TlgWrite(v11, &unk_1802DAE1A, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)v62);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v58,
      0);
    v14 = WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 0, 0xFFFFFFFF);
    v15 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1048);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v58,
      v15);
    if ( v14 < lpHandles[1] - lpHandles[0] )
    {
      v16 = v14;
      v14 = 0LL;
      v17 = (_QWORD *)*((_QWORD *)this + 101);
      v18 = (__int64)(*((_QWORD *)this + 102) - (_QWORD)v17) >> 3;
      if ( v18 )
      {
        do
        {
          if ( *v17 )
          {
            if ( !v16 )
              goto LABEL_22;
            --v16;
          }
          ++v14;
          ++v17;
        }
        while ( v14 < v18 );
      }
      LODWORD(v14) = 0;
    }
LABEL_22:
    v19 = *((_DWORD *)this + 255);
    if ( v19 && v19 == (_DWORD)v14 )
    {
      do
      {
        if ( !FindNextChangeNotification(*((HANDLE *)this + 15)) )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
            (char *)this + 120,
            -1LL);
          v20 = *((_DWORD *)this + 255);
          if ( !v20 )
            break;
          *(_QWORD *)(*((_QWORD *)this + 101) + 8LL * v20) = 0LL;
          *((_DWORD *)this + 255) = 0;
        }
        v21 = *((unsigned int *)this + 255);
      }
      while ( (_DWORD)v21
           && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(*((_QWORD *)this + 101) + 8 * v21), 0x7D0u) );
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
          TlgWrite(v22, &unk_1802DAD71, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v63);
      }
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
      goto LABEL_61;
    }
    v26 = *((_DWORD *)this + 256);
    if ( !v26 || (_DWORD)v14 != v26 )
      break;
    v54 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    v27 = *((_QWORD *)this + 6);
    v28 = *((unsigned int *)this + 259);
    v29 = *((_QWORD *)this + 101);
    if ( v27 )
      *(_QWORD *)(v29 + 8 * v28) = v27;
    else
      *(_QWORD *)(v29 + 8 * v28) = 0LL;
    if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
        TlgWrite(v30, &unk_1802DAD3F, v31, v32, 2u, (EVENT_DATA_DESCRIPTOR *)v64);
      goto LABEL_54;
    }
LABEL_69:
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
  }
  v33 = *((_DWORD *)this + 257);
  if ( v33 && (_DWORD)v14 == v33 )
    goto LABEL_47;
  v34 = *((_DWORD *)this + 258);
  if ( v34 && (_DWORD)v14 == v34 )
  {
    Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionIfOptInValueIsSet(xmmword_1803812B0);
LABEL_47:
    Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
      this,
      (struct Microsoft::Diagnostics::AuthorizationInfo *)&v52);
    goto LABEL_69;
  }
  v35 = *((_DWORD *)this + 259);
  if ( v35 && (_DWORD)v14 == v35 )
  {
    v55 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    if ( !Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
      goto LABEL_69;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      TlgWrite(v36, &unk_1802DADD6, v37, v38, 2u, (EVENT_DATA_DESCRIPTOR *)v65);
LABEL_54:
    updated = 1;
LABEL_61:
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, updated);
    goto LABEL_69;
  }
  v39 = *((_DWORD *)this + 260);
  if ( v39 && (_DWORD)v14 == v39 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      TlgWrite(v40, &unk_1802DADA4, v41, v42, 2u, (EVENT_DATA_DESCRIPTOR *)v66);
    updated = 0;
    goto LABEL_61;
  }
  v43 = *((_DWORD *)this + 261);
  if ( v43 && (_DWORD)v14 == v43 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      TlgWrite(v44, &unk_1802DAD11, v45, v46, 2u, (EVENT_DATA_DESCRIPTOR *)v67);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, 0);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812F0 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(
        (wil::details **)*(&xmmword_1803812F0 + 1),
        v47);
    goto LABEL_69;
  }
  if ( (_DWORD)v14 == *((_DWORD *)this + 254) )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v58,
      v48,
      v49);
    return 0LL;
  }
  else
  {
    if ( (_DWORD)v14 == -1 )
    {
      LastError = (const char *)GetLastError();
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        685LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        LastError);
    }
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      689LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x8000FFFFLL);
    return v52;
  }
}
