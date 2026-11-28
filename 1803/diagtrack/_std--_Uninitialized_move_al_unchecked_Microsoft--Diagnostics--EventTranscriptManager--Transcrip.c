/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_____ptr64_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_____ptr64_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord____::_1_::catch$35 @ 0x1801A9ADC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1800B6798 (--$_Destroy_range@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_____ptr64_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_____ptr64_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord____::_1_::catch_35(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
