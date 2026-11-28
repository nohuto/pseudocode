/*
 * XREFs of ??1?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800DC0EC
 * Callers:
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800E1E20 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHHHHPEAPEAUtagU.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage2_::_1_::dtor$1 @ 0x1800E2251 (_Microsoft--Diagnostics--UtcApiManager--FetchTranscriptRecordsPage2_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::~vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>()
{
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Tidy();
}
