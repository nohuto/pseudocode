/*
 * XREFs of ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18009A810
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_::_Do_call @ 0x1800DD450 (std--_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18004D0B0 (-clear@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V-$vector.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800639F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x18007D80C (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CB9C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CCF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008E08C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N@Z @ 0x180099638 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800A6A60 (-ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D9A8C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010E1B8 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801187A8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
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
  bool v20; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v21[4]; // [rsp+39h] [rbp-78h] BYREF
  char v22; // [rsp+3Dh] [rbp-74h]
  __int16 v23; // [rsp+40h] [rbp-71h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v25[16]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v26; // [rsp+60h] [rbp-51h]
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+68h] [rbp-49h]
  char v28; // [rsp+70h] [rbp-41h]
  __m128i v29; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v30[32]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE *v31; // [rsp+A8h] [rbp-9h]
  __int64 v32; // [rsp+B0h] [rbp-1h]
  bool *v33; // [rsp+B8h] [rbp+7h]
  __int64 v34; // [rsp+C0h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+C8h] [rbp+17h] BYREF

  v26 = -2LL;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v28 = 1;
  v22 = 1;
  v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v6);
  v21[1] = 0;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v25, *((_DWORD *)this + 256), 0, v6);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite(v9, &unk_1802D5C97, v8, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180381248, 0LL, 0LL) )
  {
    v21[0] = Microsoft::Diagnostics::SettingsManager::DownloadLatest(
               (__int64 **)xmmword_180381230,
               (struct Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v25,
               a2);
    std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::clear((_QWORD *)this + 123);
    v20 = 0;
    if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_1803812E0)
      && Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803812E0) )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(qword_180381248);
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
        v31 = v21;
        v32 = 1LL;
        v33 = &v20;
        v34 = 1LL;
        TlgWrite(v13, &unk_1802D5C3B, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
      }
      v22 = 0;
      if ( a3 )
        v16 = (void *)*((_QWORD *)qword_180381248 + 12);
      else
        v16 = (void *)*((_QWORD *)qword_180381248 + 11);
      SetEvent(v16);
    }
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v11, 0);
    v29 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_1803812E0, &v29, 1);
  }
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v25,
    v7,
    (__int64)v8);
  if ( v22 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812F0 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(*(&xmmword_1803812F0 + 1));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0 + 1, 0LL, 0LL) )
  {
    v17 = *(&xmmword_1803812E0 + 1);
    v18 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v19 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v18);
    Microsoft::Diagnostics::UsageAnalyzer::ReportDownloadSettingsTct(v17, v19);
  }
}
