/*
 * XREFs of _std::vector_JsonIterator_std::allocator_JsonIterator___::_Emplace_reallocate_JsonIterator_const_&___ptr64__::_1_::catch$42 @ 0x18018E962
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_JsonIterator_std::allocator_JsonIterator___::_Emplace_reallocate_JsonIterator_const_____ptr64__::_1_::catch_42(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 96)));
  throw;
}
