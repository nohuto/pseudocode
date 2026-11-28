/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$15 @ 0x18003CFFE
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C5B8 (--$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$.c)
 *     ??$AddPartCField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C5D0 (--$AddPartCField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@G.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x18003EDDC (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0?$basic_string_view@GU?$char_traits@G@std@@@std@@QEAA@QEBG@Z @ 0x1800710C0 (--0-$basic_string_view@GU-$char_traits@G@std@@@std@@QEAA@QEBG@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch_15(wil *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r9
  Microsoft::Diagnostics::SqliteEventStore *v5; // rbx
  int v6; // eax
  char v8; // [rsp+18h] [rbp-30h]
  char v9; // [rsp+20h] [rbp-28h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  if ( v3 >= 0 )
  {
    v5 = *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 56);
  }
  else
  {
    v9 = 0;
    v8 = 0;
    LOBYTE(v4) = 1;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      a2 + 96,
      L"SqliteEventStore_StorageCreationFailed",
      0x800000000000LL,
      v4,
      v8,
      v9);
    v5 = *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 56);
    *(_QWORD *)(a2 + 64) = std::wstring::c_str((_QWORD *)v5 + 14);
    std::basic_string_view<unsigned short>::basic_string_view<unsigned short,std::char_traits<unsigned short>>(
      a2 + 72,
      L"Path");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<unsigned short const *>(
      a2 + 96,
      (__int128 *)(a2 + 72),
      (__int64 *)(a2 + 64));
    std::basic_string_view<unsigned short>::basic_string_view<unsigned short,std::char_traits<unsigned short>>(
      a2 + 72,
      L"ErrorCode");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<long>(a2 + 96, (__int128 *)(a2 + 72), a2 + 48);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 96),
           1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 872),
        62LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 96));
    v3 = *(_DWORD *)(a2 + 48);
  }
  Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v5, v3);
  return &loc_18003CF6E;
}
