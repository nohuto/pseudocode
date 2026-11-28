/*
 * XREFs of ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAAX_K@Z @ 0x180400ACC
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x1803F8C34 (--$_Match@V-$allocator@V-$sub_match@PEBG@std@@@std@@@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG.c)
 *     ??0?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV?$regex_traits@G@1@PEAV_Root_node@1@HW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x1803F978C (--0-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV-$regex_traits@G@1@PEAV_Root_n.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@_KV?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@U123@@std@@YAXPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@_KAEAU?$_Wrap_alloc@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803F90F8 (--$_Uninit_def_fill_n@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@_KV-$allocator@U_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Reserve@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@IEAAX_K@Z @ 0x1804001F8 (-_Reserve@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std.c)
 */

unsigned __int64 __fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int64 result; // rax

  v4 = a1[1];
  v5 = *a1;
  result = (v4 - *a1) >> 4;
  if ( result <= a2 )
  {
    if ( result < a2 )
    {
      std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Reserve(
        (__int64)a1,
        a2 - result);
      try
      {
        std::_Uninit_def_fill_n<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,unsigned __int64,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>,std::_Tgt_state_t<unsigned short const *>::_Grp_t>(
          (_QWORD *)a1[1],
          a2 - ((a1[1] - *a1) >> 4));
        result = (a1[1] - *a1) >> 4;
        a1[1] += 16 * (a2 - result);
      }
      catch ( ... )
      {
        std::vector<HWND__ *>::_Tidy((__int64)a1);
        throw;
      }
    }
  }
  else
  {
    result = v5 + 16 * a2;
    if ( result == v5 )
    {
      a1[1] = v5;
    }
    else if ( result != v4 )
    {
      a1[1] = result;
    }
  }
  return result;
}
