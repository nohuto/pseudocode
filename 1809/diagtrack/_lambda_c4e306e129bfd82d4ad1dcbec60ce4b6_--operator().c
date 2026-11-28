/*
 * XREFs of _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x180026200
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180200AA0 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046C24 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801475AC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147648 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()(__int64 a1, __int64 a2)
{
  __int64 Cpu0Name; // rax
  __int64 Cpu0Identifier; // rax
  _DWORD *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int128 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  _OWORD v11[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[784]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v13[64]; // [rsp+398h] [rbp+290h] BYREF

  v10 = -2LL;
  *(_QWORD *)&v11[0] = L"UsageAnalyzer_ScenarioStats_2";
  *((_QWORD *)&v11[0] + 1) = 29LL;
  v9 = v11[0];
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v12,
    &v9,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  *(_QWORD *)&v11[0] = L"ScenarioId";
  *((_QWORD *)&v11[0] + 1) = 10LL;
  v9 = v11[0];
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v12, v13, &v9, a2);
  *(_QWORD *)&v11[0] = *(_QWORD *)(a2 + 16) / 0x3E8uLL;
  *(_QWORD *)&v9 = L"MatchingKCy";
  *((_QWORD *)&v9 + 1) = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(v12, v13, &v9, v11);
  *(_QWORD *)&v11[0] = *(_QWORD *)(a2 + 24) / 0x3E8uLL;
  *(_QWORD *)&v9 = L"EscalationKCy";
  *((_QWORD *)&v9 + 1) = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(v12, v13, &v9, v11);
  *(_QWORD *)&v9 = L"EscalationDiskWriteKB";
  *((_QWORD *)&v9 + 1) = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v9, a2 + 32);
  *(_QWORD *)&v9 = L"UniqueTriggerCandidates";
  *((_QWORD *)&v9 + 1) = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v9, a2 + 36);
  *(_QWORD *)&v9 = L"SharedTriggerCandidates";
  *((_QWORD *)&v9 + 1) = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v9, a2 + 40);
  LODWORD(v11[0]) = (int)*(float *)(a2 + 44);
  *(_QWORD *)&v9 = L"TriggerCandidateBlame";
  *((_QWORD *)&v9 + 1) = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v9, v11);
  *(_QWORD *)&v9 = L"UniqueUploadedTriggers";
  *((_QWORD *)&v9 + 1) = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(v12, v13, &v9, a2 + 52);
  *(_QWORD *)&v9 = L"SharedUploadedTriggers";
  *((_QWORD *)&v9 + 1) = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v9, a2 + 40);
  LODWORD(v11[0]) = (int)*(float *)(a2 + 48);
  *(_QWORD *)&v9 = L"UploadedTriggerBlame";
  *((_QWORD *)&v9 + 1) = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v9, v11);
  *(_QWORD *)&v9 = L"TriggerCandidatesScreenOff";
  *((_QWORD *)&v9 + 1) = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(v12, v13, &v9, a2 + 56);
  *(_QWORD *)&v9 = L"StateModelAdvances";
  *((_QWORD *)&v9 + 1) = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(v12, v13, &v9, a2 + 58);
  *(_QWORD *)&v9 = L"Finishes";
  *((_QWORD *)&v9 + 1) = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(v12, v13, &v9, a2 + 60);
  *(_QWORD *)&v9 = L"Escalations";
  *((_QWORD *)&v9 + 1) = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(v12, v13, &v9, a2 + 62);
  *(_QWORD *)&v9 = L"TimeCoveredSec";
  *((_QWORD *)&v9 + 1) = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v9, a1);
  Cpu0Name = Microsoft::Diagnostics::Utils::Os::GetCpu0Name(v11);
  *(_QWORD *)&v9 = L"Cpu0Name";
  *((_QWORD *)&v9 + 1) = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v12, v13, &v9, Cpu0Name);
  std::wstring::~wstring((__int64)v11);
  Cpu0Identifier = Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(v11);
  *(_QWORD *)&v9 = L"Cpu0Id";
  *((_QWORD *)&v9 + 1) = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v12, v13, &v9, Cpu0Identifier);
  std::wstring::~wstring((__int64)v11);
  v9 = 0LL;
  v6 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   (unsigned __int64)v11,
                   (unsigned __int8 **)&v9);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
    *v6,
    v7,
    v8);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
