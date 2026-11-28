/*
 * XREFs of _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x180021768
 * Callers:
 *     wil::details::ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___::_ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___ @ 0x180021230 (wil--details--ScopeExitFn__lambda_b5bb61d6d913d62f9a28e369446adb03___--_ScopeExitFn__lambda_b5bb.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??1?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800DC0B8 (--1-$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U-$hash@U_GUID@@@std@@U.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x1800E3E70 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@VScen.c)
 *     ?ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180115DE8 (-ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_b5bb61d6d913d62f9a28e369446adb03_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rbx
  _DWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  char v7; // [rsp+28h] [rbp-E0h]
  char v8; // [rsp+30h] [rbp-D8h]
  int v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v12; // [rsp+58h] [rbp-B0h]
  __int128 v13; // [rsp+68h] [rbp-A0h]
  __int128 v14; // [rsp+78h] [rbp-90h]
  __int64 v15; // [rsp+88h] [rbp-80h]
  __int128 v16; // [rsp+98h] [rbp-70h] BYREF
  __int128 v17; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v18; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v19; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v20[64]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v21[784]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v22[64]; // [rsp+428h] [rbp+320h] BYREF

  v15 = -2LL;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
  if ( **(_BYTE **)(a1 + 8) )
  {
    *(_QWORD *)&v12 = L"ScenarioManager_InitialRulesUpdateInfo";
    *((_QWORD *)&v12 + 1) = 38LL;
    v16 = v12;
    v8 = 0;
    v7 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v21,
      (unsigned int)&v16,
      0x1000000,
      0,
      v7,
      v8,
      0);
    v11 = v3 / 0x3E8;
    *(_QWORD *)&v13 = L"CpuKCy";
    *((_QWORD *)&v13 + 1) = 6LL;
    v17 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(v21, v22, &v17, &v11);
    v9 = *(_DWORD *)(Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(*(_QWORD *)(a1 + 16), v20) + 16);
    *(_QWORD *)&v14 = L"ScenarioCount";
    *((_QWORD *)&v14 + 1) = 13LL;
    v18 = v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v21, v22, &v18, &v9);
    std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState>::~unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState>(v20);
    v19 = 0LL;
    v4 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)&v10,
                     (unsigned __int8 **)&v19);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
      *v4,
      v5,
      v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
  }
  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0 + 1, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::UsageAnalyzer::ReportUpdateRulesTct(*(&xmmword_180344FF0 + 1), v3);
  }
}
