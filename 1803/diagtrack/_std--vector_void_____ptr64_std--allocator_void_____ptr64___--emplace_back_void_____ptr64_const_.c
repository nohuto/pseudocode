/*
 * XREFs of _std::vector_void_____ptr64_std::allocator_void_____ptr64___::emplace_back_void_____ptr64_const_&___ptr64__::_1_::catch$54 @ 0x1800E0BC9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_void_____ptr64_std::allocator_void_____ptr64___::emplace_back_void_____ptr64_const_____ptr64__::_1_::catch_54(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 112), *(_QWORD *)(a2 + 96), 8uLL);
  throw;
}
