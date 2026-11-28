/*
 * XREFs of ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800FD604
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800FA624 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAAEAU_GUID@@AEBU2@@Z @ 0x180040B10 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAAEAU_GUID@@AEB.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F9C40 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801A6E60 (-ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MatchEngine::IncrementScenarioCompletionThrottleCounter(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v4; // rax
  __int64 v5; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v6; // rbx
  const struct _GUID *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _OWORD *v13; // rax
  char v14; // [rsp+28h] [rbp-E0h]
  char v15; // [rsp+30h] [rbp-D8h]
  __int128 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h]
  _BYTE v19[672]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v20[4]; // [rsp+308h] [rbp+200h] BYREF

  v18 = -2LL;
  v4 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
    (__int64)this + 112,
    (__int64)&v16,
    v4);
  v5 = v16;
  ++*(_DWORD *)(v16 + 44);
  if ( *(_DWORD *)(v5 + 44) == *((_DWORD *)this + 41) )
  {
    v6 = xmmword_1802D6898;
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioThrottled(v6, v7);
    LOBYTE(v8) = 0;
    v15 = 0;
    v14 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v19,
      L"MatchEngine_ScenarioCompletionThrottled_0",
      0x800000000000LL,
      v8,
      v14,
      v15);
    *(_QWORD *)&v17 = L"ScenarioId";
    *((_QWORD *)&v17 + 1) = 10LL;
    v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, (__int64)v20, &v17, v9);
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 32LL))(a2);
    if ( v10[3] >= 8uLL )
      v10 = (_QWORD *)*v10;
    *(_QWORD *)&v17 = v10;
    *(_QWORD *)&v16 = L"ScenarioName";
    *((_QWORD *)&v16 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v19,
      (__int64)v20,
      &v16,
      (__int64 *)&v17);
    *(_QWORD *)&v16 = L"MaxHourlyCompletionsSetting";
    *((_QWORD *)&v16 + 1) = 27LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v19, v20, &v16, (__int64)this + 164);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
      1,
      v11,
      v12);
    v13 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    std::vector<_GUID>::emplace_back<_GUID const &>((__int64)this + 128, v13);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
  }
}
