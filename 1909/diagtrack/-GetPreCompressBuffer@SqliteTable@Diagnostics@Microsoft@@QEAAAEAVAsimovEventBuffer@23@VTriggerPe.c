/*
 * XREFs of ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x180237F6C
 * Callers:
 *     ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180231730 (-GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageB.c)
 *     ?StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802325F0 (-StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPer.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180236EAC (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180239264 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Try_emplace@AEBVStorageBufferType@Diagnostics@Microsoft@@$$V@?$map@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBVStorageBufferType@Diagnostics@Microsoft@@@Z @ 0x180235C0C (--$_Try_emplace@AEBVStorageBufferType@Diagnostics@Microsoft@@$$V@-$map@VStorageBufferType@Diagno.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(__int64 a1, char a2, char a3, char a4)
{
  _QWORD v5[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  char v7; // [rsp+58h] [rbp+28h] BYREF

  v7 = a4;
  switch ( a3 )
  {
    case 0:
      if ( !a2 )
      {
        std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::_Try_emplace<Microsoft::Diagnostics::StorageBufferType const &,>(
          (__int64 *)(a1 + 16),
          (__int64)v5,
          &v7);
        return *(_QWORD *)(v5[0] + 40LL);
      }
      if ( a2 == 1 )
      {
        std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::_Try_emplace<Microsoft::Diagnostics::StorageBufferType const &,>(
          (__int64 *)(a1 + 16),
          (__int64)v5,
          &v7);
        return *(_QWORD *)(v5[0] + 40LL) + 160LL;
      }
LABEL_10:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        807LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
        (const char *)0x8000FFFFLL);
      JUMPOUT(0x180238030LL);
    case 1:
      std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::_Try_emplace<Microsoft::Diagnostics::StorageBufferType const &,>(
        (__int64 *)(a1 + 16),
        (__int64)v5,
        &v7);
      return *(_QWORD *)(v5[0] + 40LL) + 320LL;
    case 2:
      std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::_Try_emplace<Microsoft::Diagnostics::StorageBufferType const &,>(
        (__int64 *)(a1 + 16),
        (__int64)v5,
        &v7);
      return *(_QWORD *)(v5[0] + 40LL) + 480LL;
    default:
      goto LABEL_10;
  }
}
