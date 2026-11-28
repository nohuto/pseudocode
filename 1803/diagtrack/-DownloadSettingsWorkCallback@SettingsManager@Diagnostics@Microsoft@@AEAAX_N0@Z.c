/*
 * XREFs of ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180092928
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_::_Do_call @ 0x1800C2640 (std--_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_--_Do_call.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?lock@timed_mutex@std@@QEAAXXZ @ 0x180037EB4 (-lock@timed_mutex@std@@QEAAXXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800381B4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18005CD88 (-clear@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V-$vector.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800799D8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800872F8 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800885B0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z @ 0x180092BC8 (-DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z.c)
 *     ?SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009C4A4 (-SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BFE6C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E55AC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800ECD24 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2,
        char a3)
{
  Microsoft::Diagnostics::UtcWatchdog *v6; // rdi
  HANDLE CurrentThread; // rax
  Microsoft::Diagnostics::UtcWatchdog *v8; // rcx
  const char *v9; // r9
  const GUID *v10; // r8
  const GUID *v11; // r9
  Microsoft::Diagnostics::ScenarioManager *v12; // rcx
  bool updated; // al
  const GUID *v14; // r8
  const GUID *v15; // r9
  void *v16; // rcx
  bool v17; // [rsp+38h] [rbp-59h] BYREF
  char v18; // [rsp+39h] [rbp-58h] BYREF
  char v19; // [rsp+3Dh] [rbp-54h]
  char v20; // [rsp+41h] [rbp-50h]
  __int16 v21; // [rsp+44h] [rbp-4Dh]
  void *v22[2]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v23[32]; // [rsp+58h] [rbp-39h] BYREF
  char *v24; // [rsp+78h] [rbp-19h]
  __int64 v25; // [rsp+80h] [rbp-11h]
  bool *v26; // [rsp+88h] [rbp-9h]
  __int64 v27; // [rsp+90h] [rbp-1h]
  _BYTE pData[32]; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v22[1] = (void *)-2LL;
  v19 = 1;
  v6 = xmmword_1802D68E8;
  CurrentThread = GetCurrentThread();
  v22[0] = 0LL;
  if ( !Microsoft::Diagnostics::UtcWatchdog::DuplicateThreadHandle(v8, CurrentThread, v22) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x49,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
      v9);
  std::timed_mutex::lock((Microsoft::Diagnostics::UtcWatchdog *)((char *)v6 + 16));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)v6 + 22,
    v22[0]);
  std::timed_mutex::unlock((char *)v6 + 16);
  Microsoft::Diagnostics::UtcWatchdog::SetSettingsDownloadActive(xmmword_1802D68E8);
  v20 = 1;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D99A, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
  {
    v18 = Microsoft::Diagnostics::SettingsManager::DownloadLatest(xmmword_1802D67E0, a2, v10, v11);
    std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::clear((_QWORD *)this + 130);
    v17 = 0;
    if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                     + 1))
      && Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                          + 1)) )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(xmmword_1802D67F8);
      v17 = updated;
    }
    else
    {
      updated = v17;
    }
    if ( v18 || updated )
    {
      v21 = 3;
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x208) != 0 && (qword_1802D0108 & 0x208) == qword_1802D0108 )
      {
        v24 = &v18;
        v25 = 1LL;
        v26 = &v17;
        v27 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D93E, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v23);
      }
      v19 = 0;
      if ( a3 )
        v16 = (void *)*((_QWORD *)xmmword_1802D67F8 + 13);
      else
        v16 = (void *)*((_QWORD *)xmmword_1802D67F8 + 12);
      SetEvent(v16);
    }
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v12, 0);
    Microsoft::Diagnostics::SystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName,
      1);
  }
  _InterlockedExchange64((volatile __int64 *)xmmword_1802D68E8 + 33, 0LL);
  if ( v19 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68A8, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(xmmword_1802D68A8);
  }
}
