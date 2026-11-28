/*
 * XREFs of ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800AC68C
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800AC118 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??A?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAAEAKAEBU_GUID@@@Z @ 0x1800296F0 (--A-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAAEAKAEBU_GU.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800A64D0 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800D7018 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180133AD0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1802517C4 (-ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MatchEngine::IncrementScenarioCompletionThrottleCounter(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  _OWORD *v4; // rax
  _DWORD *v5; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v6; // rbx
  const struct _GUID *v7; // rax
  _OWORD *v8; // rax
  _BYTE *v9; // rdx
  char v10; // [rsp+20h] [rbp-E0h]
  char v11; // [rsp+28h] [rbp-D8h]
  __int128 v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v15[984]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[56]; // [rsp+448h] [rbp+348h] BYREF

  v4 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  v5 = (_DWORD *)std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::operator[](
                   (__int64 *)this + 24,
                   v4);
  if ( ++*v5 == *((_DWORD *)this + 61) )
  {
    v6 = xmmword_180382A20;
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioThrottled(v6, v7);
    *(_QWORD *)&v12 = L"MatchEngine_ScenarioCompletionThrottled_0";
    *((_QWORD *)&v12 + 1) = 41LL;
    v11 = 0;
    v10 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v15,
      (unsigned int)&v12,
      0x1000000,
      0,
      v10,
      v11,
      0);
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    *(_QWORD *)&v12 = L"ScenarioId";
    *((_QWORD *)&v12 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v15, (unsigned int)v16);
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
      a2,
      v14);
    *(_QWORD *)&v12 = L"ScenarioName";
    *((_QWORD *)&v12 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v15);
    *(_QWORD *)&v12 = L"MaxHourlyCompletionsSetting";
    *((_QWORD *)&v12 + 1) = 27LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v15, v16, &v12, (char *)this + 244);
    v12 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v13, &v12);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v15);
    v8 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    v9 = (_BYTE *)*((_QWORD *)this + 27);
    if ( *((_BYTE **)this + 28) == v9 )
    {
      std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((const void **)this + 26, v9, v8);
    }
    else
    {
      *(_OWORD *)v9 = *v8;
      *((_QWORD *)this + 27) += 16LL;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
  }
}
