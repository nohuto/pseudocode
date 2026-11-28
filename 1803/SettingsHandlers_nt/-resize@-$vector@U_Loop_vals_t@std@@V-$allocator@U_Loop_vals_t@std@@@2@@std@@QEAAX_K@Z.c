/*
 * XREFs of ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x18016978C
 * Callers:
 *     ??0?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$regex_traits@G@1@PEAV_Root_node@1@HW4syntax_option_type@regex_constants@1@W4match_flag_type@61@@Z @ 0x180161684 (--0-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV-$r.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAU_Loop_vals_t@std@@_KV?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAXPEAU_Loop_vals_t@0@_KAEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180160FA0 (--$_Uninit_def_fill_n@PEAU_Loop_vals_t@std@@_KV-$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAXPE.c)
 *     ?_Reserve@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@IEAAX_K@Z @ 0x180168428 (-_Reserve@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_ty.c)
 */

unsigned __int64 __fastcall std::vector<std::_Loop_vals_t>::resize(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  result = (v4 - *(_QWORD *)a1) >> 4;
  if ( result <= a2 )
  {
    if ( result < a2 )
    {
      std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Reserve(
        (_QWORD *)a1,
        a2 - result);
      try
      {
        std::_Uninit_def_fill_n<std::_Loop_vals_t *,unsigned __int64,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
          *(void **)(a1 + 8),
          a2 - ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4));
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy(a1);
        throw;
      }
      result = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
      *(_QWORD *)(a1 + 8) += 16 * (a2 - result);
    }
  }
  else
  {
    result = v5 + 16 * a2;
    if ( result == v5 )
    {
      *(_QWORD *)(a1 + 8) = v5;
    }
    else if ( result != v4 )
    {
      *(_QWORD *)(a1 + 8) = result;
    }
  }
  return result;
}
