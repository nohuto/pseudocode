/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$17 @ 0x1802AE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180033130 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800D7018 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800D8084 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch_17(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rax
  int *v5; // rax
  int v6; // eax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 272) + 28LL) == -2017128423 )
  {
    *(_QWORD *)(a2 + 96) = L"FilterInvalid_0";
    *(_QWORD *)(a2 + 104) = 15LL;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a2 + 96);
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 352),
      a2 + 96,
      0x1000000,
      0,
      0,
      0);
    v3 = *(_QWORD *)(a2 + 112);
    v4 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 56) + 72LL))(*(_QWORD *)(v3 + 56));
    *(_QWORD *)(a2 + 112) = L"ScenarioId";
    *(_QWORD *)(a2 + 120) = 10LL;
    *(_OWORD *)(a2 + 112) = *(_OWORD *)(a2 + 112);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 352,
      (__int128 *)(a2 + 1336),
      (__m128i *)(a2 + 112),
      v4);
    *(_QWORD *)(a2 + 112) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 120) = 18LL;
    *(_OWORD *)(a2 + 112) = *(_OWORD *)(a2 + 112);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 352,
      (__int128 *)(a2 + 1336),
      (__m128i *)(a2 + 112),
      (char *)(v3 + 12));
    *(_QWORD *)(a2 + 112) = L"Filter";
    *(_QWORD *)(a2 + 120) = 6LL;
    *(_OWORD *)(a2 + 112) = *(_OWORD *)(a2 + 112);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 352,
      (_OWORD *)(a2 + 1336),
      (__m128i *)(a2 + 112),
      qword_180380A68);
    *(_OWORD *)(a2 + 112) = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 176),
           a2 + 112);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 352),
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1448),
        (void *)0x2C1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 352));
  }
  return 0LL;
}
