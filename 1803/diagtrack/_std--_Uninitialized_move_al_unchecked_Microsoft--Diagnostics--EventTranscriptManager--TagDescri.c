/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_____ptr64_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_____ptr64_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription____::_1_::catch$35 @ 0x1801A99EC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1800B6758 (--$_Destroy_range@V-$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_____ptr64_Microsoft::Diagnostics::EventTranscriptManager::TagDescription_____ptr64_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagDescription____::_1_::catch_35(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
