/*
 * XREFs of ??1?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B7220
 * Callers:
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800BB764 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUT.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage2_::_1_::dtor$1 @ 0x1800BBAD8 (_Microsoft--Diagnostics--UtcApiManager--FetchTranscriptRecordsPage2_--_1_--dtor$1.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD@@PEAK@Z @ 0x1800BBAE4 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_1_::dtor$1 @ 0x1800BBE05 (_Microsoft--Diagnostics--UtcApiManager--FetchTranscriptRecordsPage_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::~vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>()
{
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Tidy();
}
