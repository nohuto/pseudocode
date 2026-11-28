/*
 * XREFs of _std::vector_JsonIterator_std::allocator_JsonIterator___::_Emplace_reallocate_JsonIterator_const_&__::_1_::catch$46 @ 0x180195580
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_JsonIterator_std::allocator_JsonIterator___::_Emplace_reallocate_JsonIterator_const____::_1_::catch_46(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), 16LL * *(_QWORD *)(a2 + 96));
  throw;
}
