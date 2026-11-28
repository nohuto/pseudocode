/*
 * XREFs of _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x18010BA78
 * Callers:
 *     wil::details::lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___::_lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___ @ 0x18010A9E4 (wil--details--lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___--_lambda_call__lambda_b5bb.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011ACB8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006A504 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18006D97C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x1800DE3C8 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@VScen.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800E5020 (-clear@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18011537C (-ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_b5bb61d6d913d62f9a28e369446adb03_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rdi
  _DWORD *v4; // rax
  int v5; // [rsp+28h] [rbp-E0h]
  int v6; // [rsp+48h] [rbp-C0h] BYREF
  int v7; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v8; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v9; // [rsp+58h] [rbp-B0h]
  __m128i v10; // [rsp+68h] [rbp-A0h]
  __m128i v11; // [rsp+78h] [rbp-90h]
  __int64 v12; // [rsp+88h] [rbp-80h]
  __int128 v13; // [rsp+98h] [rbp-70h] BYREF
  __m128i v14; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v15; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v16; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+D8h] [rbp-30h] BYREF
  void *v18; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v19[40]; // [rsp+F0h] [rbp-18h] BYREF
  int v20[246]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v21[3]; // [rsp+4F0h] [rbp+3E8h] BYREF

  v12 = -2LL;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
  if ( **(_BYTE **)(a1 + 8) )
  {
    *(_QWORD *)&v9 = L"ScenarioManager_InitialRulesUpdateInfo";
    *((_QWORD *)&v9 + 1) = 38LL;
    v13 = v9;
    LOBYTE(v5) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v20,
      (unsigned int)&v13,
      0x1000000,
      0,
      v5,
      0,
      0);
    v8 = v3 / 0x3E8;
    v10.m128i_i64[0] = (__int64)L"CpuKCy";
    v10.m128i_i64[1] = 6LL;
    v14 = v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v20, v21, &v14, (__int64)&v8);
    v6 = *(_DWORD *)(Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(*(_QWORD *)(a1 + 16), (__int64)v17)
                   + 16);
    v11.m128i_i64[0] = (__int64)L"ScenarioCount";
    v11.m128i_i64[1] = 13LL;
    v15 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v20, v21, &v15, (__int64)&v6);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v19);
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear((__int64)&v18);
    std::_Deallocate<16,0>(v18, 0x28uLL);
    v16 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v7,
           (__int64)&v16);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
      *v4);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
  }
  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0 + 1, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::UsageAnalyzer::ReportUpdateRulesTct(*(&xmmword_1803863F0 + 1), v3);
  }
}
