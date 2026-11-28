/*
 * XREFs of ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DC1F4
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$5 @ 0x18020A1D9 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord(
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
