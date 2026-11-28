/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AggregatorEvent_std::allocator_Microsoft::Diagnostics::AggregatorEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AggregatorEvent_&__::_1_::catch$39 @ 0x1800F3321
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUAggregatorEvent@Diagnostics@Microsoft@@0@Z @ 0x1800F6B6C (-_Destroy@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnos.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AggregatorEvent_std::allocator_Microsoft::Diagnostics::AggregatorEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AggregatorEvent____::_1_::catch_39(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Destroy(a1, *(_QWORD *)(a2 + 128), *(_QWORD *)(a2 + 40));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), 24LL * *(_QWORD *)(a2 + 152));
  throw;
}
