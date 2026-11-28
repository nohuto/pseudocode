/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAU_Loop_vals_t@std@@_KV?$allocator@U_Loop_vals_t@std@@@2@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18012EB1C
 * Callers:
 *     std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___ @ 0x18012E504 (std--vector_std--_Tgt_state_t_unsigned_short_const_____ptr64_--_Grp_t_std--allocator_std--_Tgt_s.c)
 *     std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___ @ 0x18012E628 (std--vector_std--_Loop_vals_t_std--allocator_std--_Loop_vals_t___--_Resize__lambda_2aa502090c117.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

char *__fastcall std::_Uninitialized_value_construct_n1<std::_Loop_vals_t *,unsigned __int64,std::allocator<std::_Loop_vals_t>>(
        char *a1,
        __int64 a2)
{
  char *v3; // rdi

  v3 = a1;
  try
  {
    if ( a2 )
    {
      memset_0(a1, 0, 16 * a2);
      v3 += 16 * a2;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return v3;
}
