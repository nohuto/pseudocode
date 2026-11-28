/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription__::_1_::catch$2 @ 0x1802C6966
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180088500 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(char **)(a2 + 40), (const struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 120)));
  throw;
}
