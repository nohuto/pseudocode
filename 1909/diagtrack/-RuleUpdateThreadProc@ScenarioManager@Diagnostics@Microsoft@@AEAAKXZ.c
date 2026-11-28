/*
 * XREFs of ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801153F8
 * Callers:
 *     ?StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180088A00 (-StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1800169B4 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18003A7C4 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18004CBFC (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800887FC (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800AE320 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BD880 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E0F7C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010E11C (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x180110850 (-GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV-$vector@PEAXV-$allocator@.c)
 *     ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180117AFC (-SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180118234 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180118418 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011ACB8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18011D24C (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011D274 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018A4AC (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BA20 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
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
  wil *v50; // rcx
  __int64 result; // rax
  const char *LastError; // r9
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // [rsp+30h] [rbp-168h] BYREF
  char v56; // [rsp+34h] [rbp-164h]
  __int16 v57; // [rsp+36h] [rbp-162h]
  __int16 v58; // [rsp+38h] [rbp-160h]
  HANDLE *lpHandles[2]; // [rsp+40h] [rbp-158h] BYREF
  __int64 v60; // [rsp+50h] [rbp-148h]
  _BYTE v61[16]; // [rsp+58h] [rbp-140h] BYREF
  __int64 v62; // [rsp+68h] [rbp-130h]
  __int64 v63; // [rsp+70h] [rbp-128h]
  _BYTE pData[32]; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v65[32]; // [rsp+98h] [rbp-100h] BYREF
  _BYTE v66[32]; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE v67[32]; // [rsp+D8h] [rbp-C0h] BYREF
  _BYTE v68[32]; // [rsp+F8h] [rbp-A0h] BYREF
  _BYTE v69[32]; // [rsp+118h] [rbp-80h] BYREF
  _BYTE v70[32]; // [rsp+138h] [rbp-60h] BYREF
  _BYTE v71[32]; // [rsp+158h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v62 = -2LL;
  v2 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v2);
  v56 = 0;
  try
  {
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1056);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v61, v3, 0, v2);
    v4 = dword_180386498;
    v55 = dword_180386498;
    if ( *((_BYTE *)this + 593) )
    {
      v63 = 0LL;
      Microsoft::Diagnostics::SettingsManager::DownloadLatest(
        (__int64)xmmword_180386340,
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v61,
        0,
        0LL);
    }
    Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      TlgWrite(v5, &unk_1802E195E, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 1, 1);
    Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
    if ( v4 >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::CancelAllTraces(xmmword_1803863A0);
    }
    else
    {
      Microsoft::Diagnostics::TraceManager::OnServiceStartup(xmmword_1803863A0);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
        TlgWrite(v8, &unk_1802E18F3, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v65);
    }
    Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(this);
    Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(xmmword_1803863D0);
    while ( 1 )
    {
      *(_OWORD *)lpHandles = 0LL;
      v60 = 0LL;
      std::vector<void *>::reserve(lpHandles);
      Microsoft::Diagnostics::ScenarioManager::GenerateHandlesArray((__int64)this, (__int64)lpHandles);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
        TlgWrite(v11, &unk_1802E18B2, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)v66);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v61,
        0);
      v14 = WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 0, 0xFFFFFFFF);
      v15 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1056);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v61,
        v15);
      if ( v14 < lpHandles[1] - lpHandles[0] )
      {
        v16 = v14;
        v14 = 0LL;
        v17 = (_QWORD *)*((_QWORD *)this + 102);
        v18 = (__int64)(*((_QWORD *)this + 103) - (_QWORD)v17) >> 3;
        if ( v18 )
        {
          do
          {
            if ( *v17 )
            {
              if ( !v16 )
                goto LABEL_23;
              --v16;
            }
            ++v14;
            ++v17;
          }
          while ( v14 < v18 );
        }
        LODWORD(v14) = 0;
      }
LABEL_23:
      v19 = *((_DWORD *)this + 257);
      if ( v19 && v19 == (_DWORD)v14 )
      {
        do
        {
          if ( !FindNextChangeNotification(*((HANDLE *)this + 16)) )
          {
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
              (char *)this + 128,
              -1LL);
            v20 = *((_DWORD *)this + 257);
            if ( !v20 )
              break;
            *(_QWORD *)(*((_QWORD *)this + 102) + 8LL * v20) = 0LL;
            *((_DWORD *)this + 257) = 0;
          }
          v21 = *((unsigned int *)this + 257);
        }
        while ( (_DWORD)v21
             && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(*((_QWORD *)this + 102) + 8 * v21), 0x7D0u) );
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
            TlgWrite(v22, &unk_1802E187F, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v67);
        }
        updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
        goto LABEL_62;
      }
      v26 = *((_DWORD *)this + 258);
      if ( !v26 || (_DWORD)v14 != v26 )
        break;
      v57 = 3;
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      v27 = *((_QWORD *)this + 6);
      v28 = *((unsigned int *)this + 261);
      v29 = *((_QWORD *)this + 102);
      if ( v27 )
        *(_QWORD *)(v29 + 8 * v28) = v27;
      else
        *(_QWORD *)(v29 + 8 * v28) = 0LL;
      if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
          TlgWrite(v30, &unk_1802E17D7, v31, v32, 2u, (EVENT_DATA_DESCRIPTOR *)v68);
        goto LABEL_55;
      }
LABEL_70:
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
    }
    v33 = *((_DWORD *)this + 259);
    if ( v33 && (_DWORD)v14 == v33 )
      goto LABEL_48;
    v34 = *((_DWORD *)this + 260);
    if ( v34 && (_DWORD)v14 == v34 )
    {
      Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionIfOptInValueIsSet(xmmword_1803863C0);
LABEL_48:
      Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        this,
        (struct Microsoft::Diagnostics::AuthorizationInfo *)&v55);
      goto LABEL_70;
    }
    v35 = *((_DWORD *)this + 261);
    if ( v35 && (_DWORD)v14 == v35 )
    {
      v58 = 3;
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      if ( !Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
        goto LABEL_70;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
        TlgWrite(v36, &unk_1802E183B, v37, v38, 2u, (EVENT_DATA_DESCRIPTOR *)v69);
LABEL_55:
      updated = 1;
LABEL_62:
      Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, updated);
      goto LABEL_70;
    }
    v39 = *((_DWORD *)this + 262);
    if ( v39 && (_DWORD)v14 == v39 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite(v40, &unk_1802E1809, v41, v42, 2u, (EVENT_DATA_DESCRIPTOR *)v70);
      updated = 0;
      goto LABEL_62;
    }
    v43 = *((_DWORD *)this + 263);
    if ( v43 && (_DWORD)v14 == v43 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite(v44, &unk_1802E17A9, v45, v46, 2u, (EVENT_DATA_DESCRIPTOR *)v71);
      Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, 0);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386400 + 1, 0LL, 0LL) )
        Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(
          (wil::details **)*(&xmmword_180386400 + 1),
          v47);
      goto LABEL_70;
    }
    if ( (_DWORD)v14 != *((_DWORD *)this + 256) )
    {
      if ( (_DWORD)v14 == -1 )
      {
        LastError = (const char *)GetLastError();
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          691LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          LastError);
      }
      v53 = wil::verify_hresult<long>(0x8000FFFF);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        695LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v53);
      JUMPOUT(0x1801159DDLL);
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v61,
      v48,
      v49);
    result = 0LL;
  }
  catch ( ... )
  {
    v54 = wil::ResultFromCaughtException(v50);
    v55 = v54;
    if ( v54 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        703LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v54);
    return v55;
  }
  return result;
}
