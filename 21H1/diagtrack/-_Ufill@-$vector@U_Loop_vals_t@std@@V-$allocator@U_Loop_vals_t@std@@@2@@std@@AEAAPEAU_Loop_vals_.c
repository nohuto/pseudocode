/*
 * XREFs of ?_Ufill@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAPEAU_Loop_vals_t@2@PEAU32@_KU_Value_init_tag@2@@Z @ 0x1800836B4
 * Callers:
 *     ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x180081AD8 (-resize@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18008359C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_val.c)
 * Callees:
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

char *__fastcall std::vector<std::_Loop_vals_t>::_Ufill(__int64 a1, char *a2, __int64 a3)
{
  char *v4; // rdi

  v4 = a2;
  if ( a3 )
  {
    memset_0(a2, 0, 16 * a3);
    v4 += 16 * a3;
  }
  return v4;
}
