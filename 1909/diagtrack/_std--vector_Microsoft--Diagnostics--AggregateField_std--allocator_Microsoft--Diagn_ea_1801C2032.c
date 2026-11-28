/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AggregateField_std::allocator_Microsoft::Diagnostics::AggregateField___::_Emplace_reallocate_Microsoft::Diagnostics::FieldAggregationMode_&_JsonIterator_&__::_1_::catch$46 @ 0x1801C2032
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AggregateField_std::allocator_Microsoft::Diagnostics::AggregateField___::_Emplace_reallocate_Microsoft::Diagnostics::FieldAggregationMode___JsonIterator____::_1_::catch_46(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), 32LL * *(_QWORD *)(a2 + 96));
  throw;
}
