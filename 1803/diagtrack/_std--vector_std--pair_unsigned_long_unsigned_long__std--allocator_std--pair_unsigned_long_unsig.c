/*
 * XREFs of _std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b____::_1_::catch$59 @ 0x1800B6980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b____::_1_::catch_59(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 104), *(_QWORD *)(a2 + 112), 8uLL);
  throw;
}
