/*
 * XREFs of ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7284
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$5 @ 0x1801AF21F (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord(
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
