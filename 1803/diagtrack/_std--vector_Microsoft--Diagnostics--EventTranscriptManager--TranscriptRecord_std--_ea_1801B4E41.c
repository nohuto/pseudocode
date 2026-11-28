/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Reallocate_exactly_::_1_::catch$20 @ 0x1801B4E41
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Reallocate_exactly_::_1_::catch_20(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 96), *(_QWORD *)(a2 + 104), 0x58uLL);
  throw;
}
