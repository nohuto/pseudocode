/*
 * XREFs of ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$bitset@$06@4@_N@Z @ 0x1801992B0
 * Callers:
 *     ??$make_unique@VHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBV?$bitset@$06@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEAY05$$CBGAEBV?$bitset@$06@0@@Z @ 0x1800707EC (--$make_unique@VHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBV-$bitset@$06@std@@$0A@@std@@YA-A.c)
 *     ??$make_unique@VHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBV?$bitset@$06@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEBQEBGAEBV?$bitset@$06@0@@Z @ 0x180070870 (--$make_unique@VHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBV-$bitset@$06@std@@$0A@@std@@YA-AV-$u.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180180DB0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180181F0C (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E79BC (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_.c)
 *     ??0?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1801991B8 (--0-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x180199FDC (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18019A97C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18019A9F0 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019AB30 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@PEAUHKEY__@@PEBG_N@Z @ 0x18019AF48 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 */

// Hidden C++ exception states: #wind=7
HKEY __fastcall Microsoft::Diagnostics::HeartBeat::HeartBeat(HKEY a1, HKEY a2, int a3, char a4)
{
  const WCHAR *v6; // rdx
  int Key; // eax
  int v8; // eax
  int v10; // [rsp+20h] [rbp-60h]
  HKEY hKey[4]; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[2] = a1;
  hKey[3] = a2;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *((_OWORD *)a1 + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *((_DWORD *)a1 + 8) = a3;
  *((_BYTE *)a1 + 36) = a4;
  _Mtx_init_in_situ((_Mtx_t)(a1 + 10), 258);
  *((_QWORD *)a1 + 42) = 0LL;
  *((_QWORD *)a1 + 43) = 7LL;
  *((_WORD *)a1 + 160) = 0;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>((_DWORD *)a1 + 88, 0xAuLL);
  Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeatCounters *)(a1 + 30));
  *((_QWORD *)a1 + 49) = 0LL;
  *((_QWORD *)a1 + 50) = -1LL;
  *((_QWORD *)a1 + 51) = 0LL;
  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(a1, pwsz);
  hKey[0] = 0LL;
  v6 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v6 = pwsz[0];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v6, hKey, 0LL, v10, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      30LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      (const char *)(unsigned int)Key);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::Registry::GetQword(hKey[0], L"LastHeartBeatTime", (unsigned __int64 *)a1 + 16);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HeartBeatSequenceNumber", (unsigned int *)a1 + 30);
  v8 = *((_DWORD *)a1 + 8);
  if ( (v8 & 1) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedEtw", (unsigned int *)a1 + 36);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"BuffersDroppedEtw", (unsigned int *)a1 + 37);
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey[0], L"EventDroppedConsumer", (unsigned __int64 *)a1 + 21);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedDecoding", (unsigned int *)a1 + 38);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedThrottled", (unsigned int *)a1 + 39);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"EventsDroppedFullTriggerBuffer",
      (unsigned int *)a1 + 40);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"CriticalDataEventDroppedThrottled",
      (unsigned int *)a1 + 41);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsPersistedCounter", (unsigned int *)a1 + 70);
    v8 = *((_DWORD *)a1 + 8);
  }
  if ( (v8 & 2) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedUploader", (unsigned int *)a1 + 55);
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey[0], L"CompressedBytesUploaded", (unsigned __int64 *)a1 + 28);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"InvalidHttpCodes", (unsigned int *)a1 + 45);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastInvalidHttpCode", (unsigned int *)a1 + 47);
    Microsoft::Diagnostics::Utils::Registry::GetString(
      hKey[0],
      (const WCHAR *)L"LastEventSizeOffender",
      (_OWORD *)a1 + 20);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"SettingsHttpAttempts", (unsigned int *)a1 + 52);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"SettingsHttpFailures", (unsigned int *)a1 + 53);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpAttempts", (unsigned int *)a1 + 44);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpFailures4xx", (unsigned int *)a1 + 50);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpFailures5xx", (unsigned int *)a1 + 51);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexFailuresTimeout", (unsigned int *)a1 + 46);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsUploaded", (unsigned int *)a1 + 54);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"VortexHttpResponsesWithDroppedEvents",
      (unsigned int *)a1 + 48);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpResponseFailures", (unsigned int *)a1 + 49);
    Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry(a1 + 88);
    v8 = *((_DWORD *)a1 + 8);
  }
  if ( (v8 & 4) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"MaxInUseScenarios", (unsigned int *)a1 + 34);
    v8 = *((_DWORD *)a1 + 8);
  }
  if ( (v8 & 8) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedDb", (unsigned int *)a1 + 58);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"CriticalEventDroppedDb", (unsigned int *)a1 + 61);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedFullDb", (unsigned int *)a1 + 59);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedFailureDb", (unsigned int *)a1 + 60);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventStoreLifetimeReset", (unsigned int *)a1 + 62);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventStoreReset", (unsigned int *)a1 + 63);
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey[0], L"EventStoreResetSizeSum", (unsigned __int64 *)a1 + 34);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"CriticalOverflowEntersCounter",
      (unsigned int *)a1 + 64);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"EnteringCriticalOverflowDroppedCounter",
      (unsigned int *)a1 + 65);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"CriticalDataEventDroppedDb", (unsigned int *)a1 + 66);
    v8 = *((_DWORD *)a1 + 8);
  }
  if ( (v8 & 0x20) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"MaxActiveAgentConnections", (unsigned int *)a1 + 74);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionErrors", (unsigned int *)a1 + 72);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastHostConnectionError", (unsigned int *)a1 + 73);
    v8 = *((_DWORD *)a1 + 8);
  }
  if ( (v8 & 0x40) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"ContainerBufferFullDrop", (unsigned int *)a1 + 75);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"ContainerBufferFullSevilleDrop",
      (unsigned int *)a1 + 78);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsForwardedToHost", (unsigned int *)a1 + 76);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionTimeouts", (unsigned int *)a1 + 77);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionErrors", (unsigned int *)a1 + 72);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastHostConnectionError", (unsigned int *)a1 + 73);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::wstring::_Tidy_deallocate((__int64)a2);
  return a1;
}
