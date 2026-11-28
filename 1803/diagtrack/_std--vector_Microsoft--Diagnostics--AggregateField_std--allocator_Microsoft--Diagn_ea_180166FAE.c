/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AggregateField_std::allocator_Microsoft::Diagnostics::AggregateField___::emplace_back_Microsoft::Diagnostics::FieldAggregationMode_&___ptr64_JsonIterator_&___ptr64__::_1_::catch$73 @ 0x180166FAE
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AggregateField_std::allocator_Microsoft::Diagnostics::AggregateField___::emplace_back_Microsoft::Diagnostics::FieldAggregationMode_____ptr64_JsonIterator_____ptr64__::_1_::catch_73(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 0x20uLL);
  throw;
}
