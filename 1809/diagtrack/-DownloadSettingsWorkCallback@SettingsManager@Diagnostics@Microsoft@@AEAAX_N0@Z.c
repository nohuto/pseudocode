/*
 * XREFs of ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_::_Do_call @ 0x1800EA180 (std--_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180045BF4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18006EE8C (-clear@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V-$vector.c)
 *     ?lock@timed_mutex@std@@QEAAXXZ @ 0x18006F130 (-lock@timed_mutex@std@@QEAAXXZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180092BC8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FEA0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A1450 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x1800AC248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z @ 0x1800AD5F0 (-DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z.c)
 *     ?ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800B8D94 (-ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B96C0 (-SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E7088 (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801189B0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2,
        char a3)
{
  __int64 v6; // rdi
  HANDLE CurrentThread; // rax
  Microsoft::Diagnostics::UtcWatchdog *v8; // rcx
  const char *v9; // r9
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  Microsoft::Diagnostics::ScenarioManager *v13; // rcx
  bool updated; // al
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  void *v18; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v19; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v21; // rdx
  bool v22; // [rsp+38h] [rbp-89h] BYREF
  char v23; // [rsp+39h] [rbp-88h] BYREF
  char v24; // [rsp+3Dh] [rbp-84h]
  char v25; // [rsp+41h] [rbp-80h]
  __int16 v26; // [rsp+44h] [rbp-7Dh]
  void *v27; // [rsp+48h] [rbp-79h] BYREF
  unsigned __int64 v28[3]; // [rsp+50h] [rbp-71h] BYREF
  char v29; // [rsp+68h] [rbp-59h]
  __int128 v30; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v31[32]; // [rsp+88h] [rbp-39h] BYREF
  char *v32; // [rsp+A8h] [rbp-19h]
  __int64 v33; // [rsp+B0h] [rbp-11h]
  bool *v34; // [rsp+B8h] [rbp-9h]
  __int64 v35; // [rsp+C0h] [rbp-1h]
  _BYTE pData[32]; // [rsp+C8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v28[1] = -2LL;
  v28[0] = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v28[2] = (unsigned __int64)v28;
  v29 = 1;
  v24 = 1;
  v6 = (__int64)*(&xmmword_180345040 + 1);
  CurrentThread = GetCurrentThread();
  v27 = 0LL;
  if ( !Microsoft::Diagnostics::UtcWatchdog::DuplicateThreadHandle(v8, CurrentThread, &v27) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x49,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
      v9);
  std::timed_mutex::lock((std::timed_mutex *)(v6 + 16));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)(v6 + 176),
    v27);
  std::timed_mutex::unlock((char *)(v6 + 16));
  Microsoft::Diagnostics::UtcWatchdog::SetSettingsDownloadActive(*(&xmmword_180345040 + 1));
  v25 = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite(v10, &unk_1802AE617, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
  {
    v23 = Microsoft::Diagnostics::SettingsManager::DownloadLatest((__int64 ****)xmmword_180344F40, a2);
    std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::clear((_QWORD *)this + 124);
    v22 = 0;
    if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_180344FF0)
      && Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_180344FF0) )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(qword_180344F58);
      v22 = updated;
    }
    else
    {
      updated = v22;
    }
    if ( v23 || updated )
    {
      v26 = 3;
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
      {
        v32 = &v23;
        v33 = 1LL;
        v34 = &v22;
        v35 = 1LL;
        TlgWrite(v15, &unk_1802AE5BB, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)v31);
      }
      v24 = 0;
      if ( a3 )
        v18 = (void *)*((_QWORD *)qword_180344F58 + 12);
      else
        v18 = (void *)*((_QWORD *)qword_180344F58 + 11);
      SetEvent(v18);
    }
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v13, 0);
    v30 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_180344FF0, &v30, 1);
  }
  _InterlockedExchange64((volatile __int64 *)*(&xmmword_180345040 + 1) + 33, 0LL);
  if ( v24 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345000 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(*(&xmmword_180345000 + 1));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0 + 1, 0LL, 0LL) )
  {
    v19 = *(&xmmword_180344FF0 + 1);
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v21 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(v28[0], CurrentThreadCycleTime);
    Microsoft::Diagnostics::UsageAnalyzer::ReportDownloadSettingsTct(v19, v21);
  }
}
