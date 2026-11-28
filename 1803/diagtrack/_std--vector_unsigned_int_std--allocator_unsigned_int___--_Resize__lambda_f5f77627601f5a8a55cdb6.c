/*
 * XREFs of _std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65____::_1_::catch$58 @ 0x18012E9C3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65____::_1_::catch_58(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 120), *(_QWORD *)(a2 + 112), 4uLL);
  throw;
}
