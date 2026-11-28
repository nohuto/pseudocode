/*
 * XREFs of _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x18020CF88
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020F778 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046DF4 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180047070 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147A9C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147B38 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *Cpu0Name; // rax
  _QWORD *Cpu0Identifier; // rax
  _DWORD *v6; // rax
  __m128i v7; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+58h] [rbp-B0h]
  _OWORD v9[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v10[246]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v11[3]; // [rsp+460h] [rbp+358h] BYREF

  v8 = -2LL;
  *(_QWORD *)&v9[0] = L"UsageAnalyzer_ScenarioStats_2";
  *((_QWORD *)&v9[0] + 1) = 29LL;
  v7 = (__m128i)v9[0];
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v10,
    (__int128 *)v7.m128i_i8,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  *(_QWORD *)&v9[0] = L"ScenarioId";
  *((_QWORD *)&v9[0] + 1) = 10LL;
  v7 = (__m128i)v9[0];
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, (__int64)v11, &v7, a2);
  *(_QWORD *)&v9[0] = *(_QWORD *)(a2 + 16) / 0x3E8uLL;
  v7.m128i_i64[0] = (__int64)L"MatchingKCy";
  v7.m128i_i64[1] = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v10, v11, &v7, (__int64)v9);
  *(_QWORD *)&v9[0] = *(_QWORD *)(a2 + 24) / 0x3E8uLL;
  v7.m128i_i64[0] = (__int64)L"EscalationKCy";
  v7.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v10, v11, &v7, (__int64)v9);
  v7.m128i_i64[0] = (__int64)L"EscalationDiskWriteKB";
  v7.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v10, v11, &v7, a2 + 32);
  v7.m128i_i64[0] = (__int64)L"UniqueTriggerCandidates";
  v7.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v10, v11, &v7, a2 + 36);
  v7.m128i_i64[0] = (__int64)L"SharedTriggerCandidates";
  v7.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v10, v11, &v7, a2 + 40);
  LODWORD(v9[0]) = (int)*(float *)(a2 + 44);
  v7.m128i_i64[0] = (__int64)L"TriggerCandidateBlame";
  v7.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v10, v11, &v7, (__int64)v9);
  v7.m128i_i64[0] = (__int64)L"UniqueUploadedTriggers";
  v7.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v10, v11, &v7, a2 + 52);
  v7.m128i_i64[0] = (__int64)L"SharedUploadedTriggers";
  v7.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v10, v11, &v7, a2 + 40);
  LODWORD(v9[0]) = (int)*(float *)(a2 + 48);
  v7.m128i_i64[0] = (__int64)L"UploadedTriggerBlame";
  v7.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v10, v11, &v7, (__int64)v9);
  v7.m128i_i64[0] = (__int64)L"TriggerCandidatesScreenOff";
  v7.m128i_i64[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v10, v11, &v7, a2 + 56);
  v7.m128i_i64[0] = (__int64)L"StateModelAdvances";
  v7.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v10, v11, &v7, a2 + 58);
  v7.m128i_i64[0] = (__int64)L"Finishes";
  v7.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v10, v11, &v7, a2 + 60);
  v7.m128i_i64[0] = (__int64)L"Escalations";
  v7.m128i_i64[1] = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v10, v11, &v7, a2 + 62);
  v7.m128i_i64[0] = (__int64)L"TimeCoveredSec";
  v7.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v10, v11, &v7, a1);
  Cpu0Name = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)v9);
  v7.m128i_i64[0] = (__int64)L"Cpu0Name";
  v7.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v10, v11, &v7, Cpu0Name);
  std::wstring::_Tidy_deallocate((__int64)v9);
  Cpu0Identifier = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)v9);
  v7.m128i_i64[0] = (__int64)L"Cpu0Id";
  v7.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v10, v11, &v7, Cpu0Identifier);
  std::wstring::_Tidy_deallocate((__int64)v9);
  v7 = 0LL;
  v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v9,
         (__int64)&v7);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v10,
    *v6);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v10);
}
