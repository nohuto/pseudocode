/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::_Reallocate_exactly_::_1_::catch$17 @ 0x1801F658E
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::_Reallocate_exactly_::_1_::catch_17(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), 32LL * *(_QWORD *)(a2 + 72));
  throw;
}
