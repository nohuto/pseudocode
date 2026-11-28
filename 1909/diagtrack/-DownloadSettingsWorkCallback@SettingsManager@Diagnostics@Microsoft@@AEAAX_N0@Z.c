/*
 * XREFs of ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800A4198
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_::_Do_call @ 0x1800E4940 (std--_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1800169B4 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006A504 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18006D97C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800887FC (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097B7C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097CD4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009906C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800AE2B0 (-ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E0F7C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010DE18 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180118418 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2,
        char a3)
{
  _CONTEXT *v6; // rbx
  __int64 v7; // rdx
  const GUID *v8; // r8
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r9
  Microsoft::Diagnostics::ScenarioManager *v11; // rcx
  bool updated; // al
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  void *v16; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  bool v20; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v21[4]; // [rsp+39h] [rbp-88h] BYREF
  char v22; // [rsp+3Dh] [rbp-84h]
  __int16 v23; // [rsp+40h] [rbp-81h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+48h] [rbp-79h] BYREF
  _BYTE v25[16]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v26; // [rsp+60h] [rbp-61h]
  __int64 v27; // [rsp+68h] [rbp-59h]
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+70h] [rbp-51h]
  char v29; // [rsp+78h] [rbp-49h]
  __m128i v30; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v31[32]; // [rsp+98h] [rbp-29h] BYREF
  _BYTE *v32; // [rsp+B8h] [rbp-9h]
  __int64 v33; // [rsp+C0h] [rbp-1h]
  bool *v34; // [rsp+C8h] [rbp+7h]
  __int64 v35; // [rsp+D0h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+D8h] [rbp+17h] BYREF

  v26 = -2LL;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v29 = 1;
  v22 = 1;
  v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v6);
  v21[1] = 0;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v25, *((_DWORD *)this + 248), 0, v6);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite(v9, &unk_1802DC809, v8, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180386358, 0LL, 0LL) )
  {
    v27 = 0LL;
    v21[0] = Microsoft::Diagnostics::SettingsManager::DownloadLatest(
               (__int64)xmmword_180386340,
               (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v25,
               a2,
               0LL);
    v20 = 0;
    if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_1803863F0)
      && Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803863F0) )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(qword_180386358);
      v20 = updated;
    }
    else
    {
      updated = v20;
    }
    if ( v21[0] || updated )
    {
      v23 = 3;
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      {
        v32 = v21;
        v33 = 1LL;
        v34 = &v20;
        v35 = 1LL;
        TlgWrite(v13, &unk_1802DC7AD, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v31);
      }
      v22 = 0;
      if ( a3 )
        v16 = (void *)*((_QWORD *)qword_180386358 + 12);
      else
        v16 = (void *)*((_QWORD *)qword_180386358 + 11);
      SetEvent(v16);
    }
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v11, 0);
    v30 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_1803863F0, &v30, 1);
  }
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v25,
    v7,
    (__int64)v8);
  if ( v22 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386400 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(*(&xmmword_180386400 + 1));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0 + 1, 0LL, 0LL) )
  {
    v17 = *(&xmmword_1803863F0 + 1);
    v18 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v19 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v18);
    Microsoft::Diagnostics::UsageAnalyzer::ReportDownloadSettingsTct(v17, v19);
  }
}
