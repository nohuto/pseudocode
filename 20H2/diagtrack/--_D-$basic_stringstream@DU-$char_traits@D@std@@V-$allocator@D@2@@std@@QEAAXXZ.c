/*
 * XREFs of ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180056810
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180054BD0 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x180066780 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18008D284 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18008DC4C (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x18008F3A0 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ??_G?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x18017B08C (--_G-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@QEBAXXZ @ 0x1801F0168 (--R_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@QEBAXXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x18025B474 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025C064 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180260560 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180260728 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x180260A60 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180261688 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180264444 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x18026B754 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$35 @ 0x1802AC51D (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStatements_--_1_--dt.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$2 @ 0x1802AD600 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$15 @ 0x1802ADD9F (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$0 @ 0x1802AF51C (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$5 @ 0x1802AF552 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$0 @ 0x1802AF751 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespaceHash_--_1_--.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$11 @ 0x1802BA580 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$6 @ 0x1802C1ACC (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$3 @ 0x1802C90FE (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$2 @ 0x1802C9921 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups_::_1_::dtor$0 @ 0x1802C9972 (_Microsoft--Diagnostics--EventTranscriptManager--PrePopulateProviderGroups_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$0 @ 0x1802C99D5 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_1802C99D5.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements_::_1_::dtor$3 @ 0x1802C99F9 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadAnalyticsStateme_ea_1802C99F9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$9 @ 0x1802C9AB9 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$12 @ 0x1802C9ACB (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$24 @ 0x1802C9ADD (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$0 @ 0x1802CA39F (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$1 @ 0x1802CA3B1 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 i; // rax
  const struct std::nothrow_t *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // rcx

  v1 = a1 + 152;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 152) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 156) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 152;
  *(_QWORD *)(a1 + 24) = &std::stringbuf::`vftable';
  if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
  {
    v2 = std::streambuf::pptr(a1 + 24);
    v3 = v1 - 128;
    if ( !v2 )
      goto LABEL_10;
    for ( i = std::streambuf::epptr(v3); ; i = std::streambuf::egptr(v3) )
    {
      v5 = (const struct std::nothrow_t *)(i - std::streambuf::eback(v1 - 128));
      v6 = (_QWORD *)std::streambuf::eback(v1 - 128);
      if ( (unsigned __int64)v5 < 0x1000 )
        break;
      v5 = (const struct std::nothrow_t *)((char *)v5 + 39);
      v9 = *(v6 - 1);
      if ( (unsigned __int64)v6 - v9 - 8 <= 0x1F )
      {
        v6 = (_QWORD *)*(v6 - 1);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn(v9, v7);
LABEL_10:
      ;
    }
    operator delete(v6, v5);
  }
  std::streambuf::setg(v1 - 128, 0LL, 0LL, 0LL);
  std::streambuf::setp(v1 - 128, 0LL, 0LL);
  *(_QWORD *)(v1 - 24) = 0LL;
  *(_DWORD *)(v1 - 16) &= ~1u;
  std::streambuf::~streambuf<char,std::char_traits<char>>(v1 - 128);
  std::iostream::~basic_iostream<char,std::char_traits<char>>(v1 - 120);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
