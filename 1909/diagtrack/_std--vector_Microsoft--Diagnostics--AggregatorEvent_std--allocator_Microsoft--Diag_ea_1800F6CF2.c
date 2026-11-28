/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AggregatorEvent_std::allocator_Microsoft::Diagnostics::AggregatorEvent___::_Reallocate_exactly_::_1_::catch$14 @ 0x1800F6CF2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AggregatorEvent_std::allocator_Microsoft::Diagnostics::AggregatorEvent___::_Reallocate_exactly_::_1_::catch_14(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), 24LL * *(_QWORD *)(a2 + 72));
  throw;
}
