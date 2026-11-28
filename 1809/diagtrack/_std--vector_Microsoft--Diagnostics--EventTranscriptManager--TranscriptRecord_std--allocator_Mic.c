/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord__::_1_::catch$139 @ 0x18020495F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@0@Z @ 0x1800EA0F0 (-_Destroy@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord__::_1_::catch_139(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 96),
    *(_QWORD *)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(88LL * *(_QWORD *)(a2 + 104)));
  throw;
}
