/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Reallocate_exactly_::_1_::catch$45 @ 0x1802279EA
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Reallocate_exactly_::_1_::catch_45(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), 88LL * *(_QWORD *)(a2 + 72));
  throw;
}
