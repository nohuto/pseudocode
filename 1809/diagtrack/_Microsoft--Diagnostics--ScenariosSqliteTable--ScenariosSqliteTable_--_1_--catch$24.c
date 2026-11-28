/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch$24 @ 0x180130ED8
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180134E6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch_24(
        wil *a1,
        __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  _DWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 80) = v3;
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)(a2 + 88);
  }
  else
  {
    *(_QWORD *)(a2 + 64) = L"ScenariosSqliteEventStore_StorageCreationFailed";
    *(_QWORD *)(a2 + 72) = 47LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      a2 + 128,
      (__int128 *)(a2 + 64),
      0x1000000LL,
      0x800000000000LL,
      1,
      0,
      0);
    *(_QWORD *)(a2 + 64) = L"Path";
    *(_QWORD *)(a2 + 72) = 4LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    v4 = *(_QWORD *)(a2 + 88);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 128,
      (__m128i *)(a2 + 912),
      (__m128i *)(a2 + 64),
      (_QWORD *)(v4 + 8));
    *(_QWORD *)(a2 + 64) = L"ErrorCode";
    *(_QWORD *)(a2 + 72) = 9LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(a2 + 128, a2 + 912, (__m128i *)(a2 + 64), a2 + 80);
    *(_OWORD *)(a2 + 112) = 0LL;
    v5 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     a2 + 64,
                     (unsigned __int8 **)(a2 + 112));
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128),
           *v5,
           v6,
           v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1016),
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128));
    v3 = *(_DWORD *)(a2 + 80);
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v4, (unsigned int)v3, 0LL);
  return &loc_180130E27;
}
