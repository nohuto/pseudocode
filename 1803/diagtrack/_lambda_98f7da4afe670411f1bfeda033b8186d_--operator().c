/*
 * XREFs of _lambda_98f7da4afe670411f1bfeda033b8186d_::operator() @ 0x1801A3288
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A551C (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBG@Z @ 0x180038F54 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_98f7da4afe670411f1bfeda033b8186d_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int128 v6; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v7[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v8[672]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v9[4]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v7[1] = -2LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v8,
    (__int64)L"UsageAnalyzer_ScenarioStats_2",
    0x400000000000LL,
    0,
    0,
    0);
  *(_QWORD *)&v6 = L"ScenarioId";
  *((_QWORD *)&v6 + 1) = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, (__int64)v9, &v6, a2);
  *(_QWORD *)&v6 = L"UniqueTriggerCandidates";
  *((_QWORD *)&v6 + 1) = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v8, v9, &v6, a2 + 16);
  *(_QWORD *)&v6 = L"SharedTriggerCandidates";
  *((_QWORD *)&v6 + 1) = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v8, v9, &v6, a2 + 20);
  LODWORD(v7[0]) = (int)*(float *)(a2 + 24);
  *(_QWORD *)&v6 = L"TriggerCandidateBlame";
  *((_QWORD *)&v6 + 1) = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v8, v9, &v6, (__int64)v7);
  *(_QWORD *)&v6 = L"UniqueUploadedTriggers";
  *((_QWORD *)&v6 + 1) = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v8, v9, &v6, a2 + 32);
  *(_QWORD *)&v6 = L"SharedUploadedTriggers";
  *((_QWORD *)&v6 + 1) = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v8, v9, &v6, a2 + 20);
  LODWORD(v7[0]) = (int)*(float *)(a2 + 28);
  *(_QWORD *)&v6 = L"UploadedTriggerBlame";
  *((_QWORD *)&v6 + 1) = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v8, v9, &v6, (__int64)v7);
  *(_QWORD *)&v6 = L"TriggerCandidatesScreenOff";
  *((_QWORD *)&v6 + 1) = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v8, v9, &v6, a2 + 36);
  *(_QWORD *)&v6 = L"StateModelAdvances";
  *((_QWORD *)&v6 + 1) = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v8, v9, &v6, a2 + 38);
  *(_QWORD *)&v6 = L"Finishes";
  *((_QWORD *)&v6 + 1) = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v8, v9, &v6, a2 + 40);
  *(_QWORD *)&v6 = L"Escalations";
  *((_QWORD *)&v6 + 1) = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v8, v9, &v6, a2 + 42);
  *(_QWORD *)&v6 = L"TimeCoveredSec";
  *((_QWORD *)&v6 + 1) = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v8, v9, &v6, a1);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v8,
    1,
    v4,
    v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v8);
}
