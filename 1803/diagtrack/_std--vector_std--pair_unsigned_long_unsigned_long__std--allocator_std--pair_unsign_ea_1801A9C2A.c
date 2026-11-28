/*
 * XREFs of _std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::emplace_back_unsigned_long_&___ptr64_unsigned_long_&___ptr64__::_1_::catch$66 @ 0x1801A9C2A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::emplace_back_unsigned_long_____ptr64_unsigned_long_____ptr64__::_1_::catch_66(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 8uLL);
  throw;
}
