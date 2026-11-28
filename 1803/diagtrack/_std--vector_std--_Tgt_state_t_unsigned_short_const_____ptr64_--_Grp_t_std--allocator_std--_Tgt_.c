/*
 * XREFs of _std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff____::_1_::catch$58 @ 0x18012E5FD
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff____::_1_::catch_58(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 80), *(_QWORD *)(a2 + 96), 0x10uLL);
  throw;
}
