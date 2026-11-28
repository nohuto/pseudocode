/*
 * XREFs of ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x180012DD8
 * Callers:
 *     ??0?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@PEB_W0AEBV?$regex_traits@_W@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x180012D00 (--0-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAA@PEB_W0AEBV-$regex_traits@_W@1@PEAV_.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18001489C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_val.c)
 *     ?_Ufill@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAPEAU_Loop_vals_t@2@PEAU32@_KU_Value_init_tag@2@@Z @ 0x1800149B4 (-_Ufill@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAPEAU_Loop_vals_.c)
 */

void __fastcall std::vector<std::_Loop_vals_t>::resize(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx

  v3 = (__int64)(a1[1] - *a1) >> 4;
  if ( a2 < v3 )
  {
    a1[1] = *a1 + 16 * a2;
  }
  else if ( a2 > v3 )
  {
    if ( a2 <= (__int64)(a1[2] - *a1) >> 4 )
      a1[1] = std::vector<std::_Loop_vals_t>::_Ufill(v3, a1[1], a2 - v3);
    else
      std::vector<std::_Loop_vals_t>::_Resize_reallocate<std::_Value_init_tag>(a1);
  }
}
