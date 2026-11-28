/*
 * XREFs of _std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98____::_1_::catch$47 @ 0x18017B813
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98____::_1_::catch_47(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 96), 16LL * *(_QWORD *)(a2 + 112));
  throw;
}
