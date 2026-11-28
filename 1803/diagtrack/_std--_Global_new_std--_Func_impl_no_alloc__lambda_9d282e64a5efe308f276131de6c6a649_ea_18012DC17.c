/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void___lambda_9d282e64a5efe308f276131de6c6a649____::_1_::catch$6 @ 0x18012DC17
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Global_new_std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void___lambda_9d282e64a5efe308f276131de6c6a649____::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 80), 1uLL, 0x38uLL);
  throw;
}
