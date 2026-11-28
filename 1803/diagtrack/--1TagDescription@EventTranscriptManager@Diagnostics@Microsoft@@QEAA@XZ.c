/*
 * XREFs of ??1TagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7264
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags_::_1_::dtor$8 @ 0x1801AEBF0 (_Microsoft--Diagnostics--EventTranscriptManager--FetchKnownTags_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::TagDescription::~TagDescription(
        Microsoft::Diagnostics::EventTranscriptManager::TagDescription *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
