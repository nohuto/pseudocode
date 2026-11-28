/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::_Reallocate_exactly_::_1_::catch$16 @ 0x1801EE342
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::_Reallocate_exactly_::_1_::catch_16(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 72)));
  throw;
}
