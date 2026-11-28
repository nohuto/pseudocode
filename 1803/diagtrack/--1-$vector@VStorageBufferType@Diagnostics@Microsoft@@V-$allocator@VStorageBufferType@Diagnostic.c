/*
 * XREFs of ??1?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003D38C
 * Callers:
 *     _Microsoft::Diagnostics::DefaultSqliteEventStore::DefaultSqliteEventStore_::_1_::dtor$0 @ 0x18003CBB6 (_Microsoft--Diagnostics--DefaultSqliteEventStore--DefaultSqliteEventStore_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$5 @ 0x18003CFEB (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AsimovConstantEventBuffer::AsimovConstantEventBuffer_::_1_::dtor$2 @ 0x1800467C9 (_Microsoft--Diagnostics--AsimovConstantEventBuffer--AsimovConstantEventBuffer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts_::_1_::dtor$0 @ 0x180048775 (_Microsoft--Diagnostics--SqliteTable--GetSerializedMonitoredEventCounts_--_1_--dtor$0.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::dtor$2 @ 0x180049545 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::General::Sha256Hasher::HashData_::_1_::dtor$1 @ 0x18004EDF7 (_Microsoft--Diagnostics--Utils--General--Sha256Hasher--HashData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$0 @ 0x18004EF45 (_Microsoft--Diagnostics--AsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$0.c)
 *     _DeflateStream::DeflateStream_::_1_::dtor$0 @ 0x18005E30D (_DeflateStream--DeflateStream_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$0 @ 0x18005EA2A (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$95 @ 0x18005EACE (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$95.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$13 @ 0x180078AD1 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$17 @ 0x1800BAF52 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$18 @ 0x1800BAF5E (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$18.c)
 *     _InflateStream::InflateData_::_1_::dtor$1 @ 0x1800C6382 (_InflateStream--InflateData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::PerformDownload_::_1_::dtor$9 @ 0x1800C6C11 (_Microsoft--Diagnostics--SettingsDownloader--PerformDownload_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::FileWrapStream::Write_::_1_::dtor$2 @ 0x1800C7867 (_Microsoft--Diagnostics--FileWrapStream--Write_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::IoRequest::IoRequest_::_1_::dtor$0 @ 0x1800C894E (_Microsoft--Diagnostics--IoRequest--IoRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$3 @ 0x1800CD445 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$7 @ 0x1800CD488 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CertPinCache::IsCertAllowed_::_1_::dtor$0 @ 0x1800D0D9E (_Microsoft--Diagnostics--CertPinCache--IsCertAllowed_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CertPinCache::IsCertAllowed_::_1_::dtor$2 @ 0x1800D0DAA (_Microsoft--Diagnostics--CertPinCache--IsCertAllowed_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::dtor$1 @ 0x1800E9AD9 (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$2 @ 0x1800E9D78 (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$29 @ 0x1800FD47A (_Microsoft--Diagnostics--MatchEngine--GenerateScenarioCompletionEvent_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$30 @ 0x1800FD486 (_Microsoft--Diagnostics--MatchEngine--GenerateScenarioCompletionEvent_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent_::_1_::dtor$1 @ 0x1801092AC (_Microsoft--Diagnostics--IActionDef--GenerateTraceSnapEvent_--_1_--dtor$1.c)
 *     _std::make_unique_Microsoft::Diagnostics::EventSignatureBuilder_0__::_1_::dtor$2 @ 0x18015396A (_std--make_unique_Microsoft--Diagnostics--EventSignatureBuilder_0__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger_::_1_::dtor$1 @ 0x18017802F (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledGroupsFromEtwLogger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger_::_1_::dtor$2 @ 0x18017803B (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledGroupsFromEtwLogger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$1 @ 0x180178391 (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$2 @ 0x18017839D (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessDomainDistributionField_::_1_::dtor$3 @ 0x18017BAC6 (_Microsoft--Diagnostics--DifferentialPrivacyManager--ProcessDomainDistributionField_ea_18017BAC6.c)
 *     _Microsoft::Diagnostics::SevilleTenant::BringUpSystems_::_1_::dtor$2 @ 0x1801814E4 (_Microsoft--Diagnostics--SevilleTenant--BringUpSystems_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AriaTenant::BringUpSystems_::_1_::dtor$2 @ 0x1801822CD (_Microsoft--Diagnostics--AriaTenant--BringUpSystems_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid_::_1_::dtor$2 @ 0x1801C15B6 (_Microsoft--Diagnostics--XmlFileSignatureVerifier--IsSignatureValid_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$2 @ 0x1801C70A1 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::~vector<Microsoft::Diagnostics::StorageBufferType>(
        __int64 a1)
{
  return std::vector<unsigned char>::_Tidy(a1);
}
