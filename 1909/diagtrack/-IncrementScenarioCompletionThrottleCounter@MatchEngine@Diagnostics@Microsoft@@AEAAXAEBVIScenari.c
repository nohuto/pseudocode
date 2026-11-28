/*
 * XREFs of ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18012A6C8
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801288E8 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x18004B5F0 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180127E3C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180211D34 (-ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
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
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 *v10; // rax
  _DWORD *v11; // rax
  _OWORD *v12; // rax
  _OWORD *v13; // rdx
  int v14; // [rsp+28h] [rbp-E0h]
  __m128i v15; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v17[16]; // [rsp+68h] [rbp-A0h] BYREF
  int v18[246]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v19[3]; // [rsp+450h] [rbp+348h] BYREF

  v16[1] = -2LL;
  v4 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 24,
    (__int64)&v15,
    v4);
  v5 = v15.m128i_i64[0];
  ++*(_DWORD *)(v15.m128i_i64[0] + 44);
  if ( *(_DWORD *)(v5 + 44) == *((_DWORD *)this + 61) )
  {
    v6 = *(&xmmword_1803863F0 + 1);
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioThrottled(v6, v7);
    v15.m128i_i64[0] = (__int64)L"MatchEngine_ScenarioCompletionThrottled_0";
    v15.m128i_i64[1] = 41LL;
    LOBYTE(v14) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v18,
      (unsigned int)&v15,
      0x1000000,
      0,
      v14,
      0,
      0);
    v15.m128i_i64[0] = (__int64)L"ScenarioId";
    v15.m128i_i64[1] = 10LL;
    v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v15, v8);
    v9 = *(_QWORD *)a2;
    v15.m128i_i64[0] = (__int64)L"ScenarioName";
    v15.m128i_i64[1] = 12LL;
    v10 = (__int128 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(v9 + 88))(
                        a2,
                        v17);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v18, (__int64)v19, &v15, v10);
    v15.m128i_i64[0] = (__int64)L"MaxHourlyCompletionsSetting";
    v15.m128i_i64[1] = 27LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v18, v19, &v15, (__int64)this + 244);
    v15 = 0LL;
    v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v16,
            (__int64)&v15);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
      *v11);
    v12 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    v13 = (_OWORD *)*((_QWORD *)this + 27);
    if ( *((_OWORD **)this + 28) == v13 )
    {
      std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((__int64 *)this + 26, (__int64)v13, v12);
    }
    else
    {
      *v13 = *v12;
      *((_QWORD *)this + 27) += 16LL;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
  }
}
