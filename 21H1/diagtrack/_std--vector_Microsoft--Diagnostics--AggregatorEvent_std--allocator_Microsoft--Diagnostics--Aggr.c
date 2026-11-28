/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AggregatorEvent_std::allocator_Microsoft::Diagnostics::AggregatorEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AggregatorEvent_&__::_1_::catch$1 @ 0x1802BD96E
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggregatorEvent@Diagnostics@Microsoft@@0AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DC8D8 (--$_Destroy_range@V-$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggreg.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AggregatorEvent_std::allocator_Microsoft::Diagnostics::AggregatorEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AggregatorEvent____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(
    *(void ***)(a2 + 112),
    *(JsonBuilder **)(a2 + 32));
  std::_Deallocate<16,0>(*(char **)(a2 + 40), (const struct std::nothrow_t *)(24LL * *(_QWORD *)(a2 + 120)));
  throw;
}
