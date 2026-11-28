/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ETWForwarder_const_____ptr64_std::allocator_Microsoft::Diagnostics::ETWForwarder_const_____ptr64___::emplace_back_Microsoft::Diagnostics::ETWForwarder_const_____ptr64__::_1_::catch$67 @ 0x1800E0E4C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ETWForwarder_const_____ptr64_std::allocator_Microsoft::Diagnostics::ETWForwarder_const_____ptr64___::emplace_back_Microsoft::Diagnostics::ETWForwarder_const_____ptr64__::_1_::catch_67(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 112), *(_QWORD *)(a2 + 96), 8uLL);
  throw;
}
