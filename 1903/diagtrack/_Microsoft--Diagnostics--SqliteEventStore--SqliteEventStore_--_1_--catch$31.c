/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$31 @ 0x18022B317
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
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18022D1B0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch_31(wil *a1, __int64 a2)
{
  int v3; // edx
  Microsoft::Diagnostics::SqliteEventStore *v4; // rbx
  _DWORD *v5; // rax
  int v6; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 80) = v3;
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -2017123582 )
  {
    v4 = *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 88);
  }
  else
  {
    *(_QWORD *)(a2 + 64) = L"SqliteEventStore_StorageCreationFailed";
    *(_QWORD *)(a2 + 72) = 38LL;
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
    v4 = *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 88);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 128,
      (__m128i *)(a2 + 1112),
      (__m128i *)(a2 + 64),
      (_QWORD *)v4 + 14);
    *(_QWORD *)(a2 + 64) = L"ErrorCode";
    *(_QWORD *)(a2 + 72) = 9LL;
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a2 + 64);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(a2 + 128, a2 + 1112, (__m128i *)(a2 + 64), a2 + 80);
    *(_OWORD *)(a2 + 64) = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 96),
           a2 + 64);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128),
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1224),
        64LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 128));
    v3 = *(_DWORD *)(a2 + 80);
  }
  Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v4, v3, 0);
  return &loc_18022B24A;
}
