/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$76 @ 0x18012277B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch_76(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  _DWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 144) + 28LL) == -2017128423 )
  {
    *(_QWORD *)(a2 + 160) = L"FilterInvalid_0";
    *(_QWORD *)(a2 + 168) = 15LL;
    *(_OWORD *)(a2 + 192) = *(_OWORD *)(a2 + 160);
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 256),
      (__int128 *)(a2 + 192),
      0x1000000LL,
      0x400000000000LL,
      0,
      0);
    *(_QWORD *)(a2 + 160) = L"ScenarioId";
    *(_QWORD *)(a2 + 168) = 10LL;
    v3 = *(_QWORD *)(a2 + 128);
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 56) + 72LL))(*(_QWORD *)(v3 + 56));
    *(_OWORD *)(a2 + 192) = *(_OWORD *)(a2 + 160);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(a2 + 256, a2 + 1040, (__m128i *)(a2 + 192), v4);
    *(_QWORD *)(a2 + 160) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 168) = 18LL;
    *(_OWORD *)(a2 + 192) = *(_OWORD *)(a2 + 160);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(a2 + 256, a2 + 1040, (__m128i *)(a2 + 192), v3 + 12);
    *(_QWORD *)(a2 + 160) = L"Filter";
    *(_QWORD *)(a2 + 168) = 6LL;
    *(_OWORD *)(a2 + 192) = *(_OWORD *)(a2 + 160);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 256,
      (__m128i *)(a2 + 1040),
      (__m128i *)(a2 + 192),
      qword_180345D78);
    *(_OWORD *)(a2 + 192) = 0LL;
    v5 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     a2 + 52,
                     (unsigned __int8 **)(a2 + 192));
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 256),
           *v5,
           v6,
           v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1368),
        623LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 256));
  }
  return &loc_1801226C8;
}
