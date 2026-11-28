/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ETWForwarder_const_____ptr64_std::allocator_Microsoft::Diagnostics::ETWForwarder_const_____ptr64___::_Emplace_reallocate_Microsoft::Diagnostics::ETWForwarder_const_____ptr64__::_1_::catch$33 @ 0x180108023
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ETWForwarder_const_____ptr64_std::allocator_Microsoft::Diagnostics::ETWForwarder_const_____ptr64___::_Emplace_reallocate_Microsoft::Diagnostics::ETWForwarder_const_____ptr64__::_1_::catch_33(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 96)));
  throw;
}
