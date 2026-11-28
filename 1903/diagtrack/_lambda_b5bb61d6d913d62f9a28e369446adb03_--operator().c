/*
 * XREFs of _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x18010BE18
 * Callers:
 *     wil::details::lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___::_lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___ @ 0x18010AC68 (wil--details--lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___--_lambda_call__lambda_b5bb.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B048 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180017A2C (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800639F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x1800D6ED8 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@VScen.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800DDB30 (-clear@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18011571C (-ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_b5bb61d6d913d62f9a28e369446adb03_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rdi
  _DWORD *v4; // rax
  char v5; // [rsp+28h] [rbp-E0h]
  char v6; // [rsp+30h] [rbp-D8h]
  int v7; // [rsp+48h] [rbp-C0h] BYREF
  int v8; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v10; // [rsp+58h] [rbp-B0h]
  __m128i v11; // [rsp+68h] [rbp-A0h]
  __m128i v12; // [rsp+78h] [rbp-90h]
  __int64 v13; // [rsp+88h] [rbp-80h]
  __int128 v14; // [rsp+98h] [rbp-70h] BYREF
  __m128i v15; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v16; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v17; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v18[8]; // [rsp+D8h] [rbp-30h] BYREF
  void *v19; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v20[40]; // [rsp+F0h] [rbp-18h] BYREF
  int v21[246]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v22[3]; // [rsp+4F0h] [rbp+3E8h] BYREF

  v13 = -2LL;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
  if ( **(_BYTE **)(a1 + 8) )
  {
    *(_QWORD *)&v10 = L"ScenarioManager_InitialRulesUpdateInfo";
    *((_QWORD *)&v10 + 1) = 38LL;
    v14 = v10;
    v6 = 0;
    v5 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v21,
      (unsigned int)&v14,
      0x1000000,
      0,
      v5,
      v6,
      0);
    v9 = v3 / 0x3E8;
    v11.m128i_i64[0] = (__int64)L"CpuKCy";
    v11.m128i_i64[1] = 6LL;
    v15 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v21, v22, &v15, (__int64)&v9);
    v7 = *(_DWORD *)(Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(*(_QWORD *)(a1 + 16), (__int64)v18)
                   + 16);
    v12.m128i_i64[0] = (__int64)L"ScenarioCount";
    v12.m128i_i64[1] = 13LL;
    v16 = v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v16, (__int64)&v7);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v20);
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear((__int64)&v19);
    std::_Deallocate<16,0>(v19, 0x28uLL);
    v17 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v8,
           (__int64)&v17);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
      *v4);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
  }
  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0 + 1, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::UsageAnalyzer::ReportUpdateRulesTct(*(&xmmword_1803812E0 + 1), v3);
  }
}
