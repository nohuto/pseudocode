/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch$23 @ 0x180131FCC
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003CCA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801369AC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch_23(
        wil *a1,
        __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  _DWORD *v5; // rax
  int v6; // eax
  char v8; // [rsp+18h] [rbp-40h]
  char v9; // [rsp+20h] [rbp-38h]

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
    v9 = 0;
    v8 = 1;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(a2 + 128, a2 + 64, 0x1000000, 0, v8, v9, 0);
    *(_QWORD *)(a2 + 64) = L"Path";
    *(_QWORD *)(a2 + 72) = 4LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    v4 = *(_QWORD *)(a2 + 88);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 128,
      (__m128i *)(a2 + 1112),
      (__m128i *)(a2 + 64),
      (_QWORD *)(v4 + 8));
    *(_QWORD *)(a2 + 64) = L"ErrorCode";
    *(_QWORD *)(a2 + 72) = 9LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(a2 + 128, a2 + 1112, (__m128i *)(a2 + 64), a2 + 80);
    *(_OWORD *)(a2 + 112) = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 64),
           a2 + 112);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128),
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1208),
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128));
    v3 = *(_DWORD *)(a2 + 80);
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v4, (unsigned int)v3, 0LL);
  return &loc_180131F1B;
}
