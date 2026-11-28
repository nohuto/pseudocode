/*
 * XREFs of ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x1800D44E8
 * Callers:
 *     ??0?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$regex_traits@G@1@PEAV_Root_node@1@HW4syntax_option_type@regex_constants@1@W4match_flag_type@61@@Z @ 0x1800D4128 (--0-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV-$r.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@IEAAX_K@Z @ 0x1800D4600 (-_Reallocate@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@IEAAX_K@Z.c)
 *     ??$_Uninit_def_fill_n@PEAU_Loop_vals_t@std@@_KV?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAXPEAU_Loop_vals_t@0@_KAEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D7584 (--$_Uninit_def_fill_n@PEAU_Loop_vals_t@std@@_KV-$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAXPE.c)
 */

__int64 __fastcall std::vector<std::_Loop_vals_t>::resize(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 result; // rax

  v4 = a1[1];
  v5 = *a1;
  v6 = (v4 - *a1) >> 4;
  if ( a2 >= v6 )
  {
    if ( a2 > v6 )
    {
      if ( (a1[2] - v4) >> 4 < a2 - v6 )
      {
        if ( 0xFFFFFFFFFFFFFFFLL - v6 < a2 - v6 )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v8 = (a1[2] - v5) >> 4;
        v9 = 0LL;
        if ( 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) >= v8 )
          v9 = v8 + (v8 >> 1);
        v10 = a2;
        if ( v9 >= a2 )
          v10 = v9;
        std::vector<std::_Loop_vals_t>::_Reallocate(a1, v10);
      }
      try
      {
        std::_Uninit_def_fill_n<std::_Loop_vals_t *,unsigned __int64,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>();
        result = (a1[1] - *a1) >> 4;
        a1[1] += 16 * (a2 - result);
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>((__int64)a1);
        throw;
      }
    }
  }
  else
  {
    v7 = v5 + 16 * a2;
    if ( v7 == v5 )
    {
      a1[1] = v5;
    }
    else if ( v7 != v4 )
    {
      a1[1] = v7;
    }
  }
  return result;
}
