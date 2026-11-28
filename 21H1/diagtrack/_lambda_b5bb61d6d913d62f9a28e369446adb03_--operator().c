/*
 * XREFs of _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x1801E6BEC
 * Callers:
 *     wil::details::lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___::_lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___ @ 0x18016116C (wil--details--lambda_call__lambda_b5bb61d6d913d62f9a28e369446adb03___--_lambda_call__lambda_b5bb.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EB9AC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180020E40 (--1-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C7640 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800C767C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801205CC (-Input@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x1801CC548 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@VScen.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_b5bb61d6d913d62f9a28e369446adb03_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rdi
  int *v4; // rax
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v5; // rsi
  __int64 v6; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp-B8h] BYREF
  int v8; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+68h] [rbp-A0h]
  __m128i v10; // [rsp+78h] [rbp-90h]
  __m128i v11; // [rsp+88h] [rbp-80h]
  __int128 v12; // [rsp+98h] [rbp-70h] BYREF
  __m128i v13; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v14; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v15; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v16[64]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v17[984]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v18[3]; // [rsp+4F0h] [rbp+3E8h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
  if ( **(_BYTE **)(a1 + 8) )
  {
    *(_QWORD *)&v9 = L"ScenarioManager_InitialRulesUpdateInfo";
    *((_QWORD *)&v9 + 1) = 38LL;
    v12 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v17,
      (__int64)&v12,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v7 = v3 / 0x3E8;
    v10.m128i_i64[0] = (__int64)L"CpuKCy";
    v10.m128i_i64[1] = 6LL;
    v13 = v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v17, v18, &v13, (char *)&v7);
    LODWORD(v6) = *(_QWORD *)(Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(
                                *(_QWORD *)(a1 + 16),
                                (__int64)v16)
                            + 16);
    v11.m128i_i64[0] = (__int64)L"ScenarioCount";
    v11.m128i_i64[1] = 13LL;
    v14 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v17, v18, &v14, (char *)&v6);
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>((__int64)v16);
    v15 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v8,
           (__int64)&v15);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v17,
      *v4);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
  }
  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380890, 0LL, 0LL) )
  {
    v5 = xmmword_180380890;
    if ( v3 )
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180380890 + 936));
      Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input((__int64)v5 + 1096, v3);
      std::_Mutex_base::unlock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v5 + 936));
    }
  }
}
