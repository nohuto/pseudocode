/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_Loop_vals_t@std@@_KV?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAXPEAU_Loop_vals_t@0@_KAEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180160FA0
 * Callers:
 *     ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x18016978C (-resize@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

void *__fastcall std::_Uninit_def_fill_n<std::_Loop_vals_t *,unsigned __int64,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
        void *a1,
        __int64 a2)
{
  void *result; // rax

  try
  {
    if ( a2 )
      result = memset_0(a1, 0, 16 * a2);
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
