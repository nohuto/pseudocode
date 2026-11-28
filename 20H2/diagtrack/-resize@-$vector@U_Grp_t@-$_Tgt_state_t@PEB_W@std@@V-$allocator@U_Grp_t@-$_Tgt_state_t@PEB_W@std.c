/*
 * XREFs of ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@QEAAX_K@Z @ 0x180013064
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x180012E98 (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18001297C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$alloc.c)
 *     ?_Ufill@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@2@PEAU342@_KU_Value_init_tag@2@@Z @ 0x180012A6C (-_Ufill@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std.c)
 */

void __fastcall std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx

  v3 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  if ( a2 < v3 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 16 * a2;
  }
  else if ( a2 > v3 )
  {
    if ( a2 <= (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4 )
      *(_QWORD *)(a1 + 8) = std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Ufill(
                              v3,
                              *(char **)(a1 + 8),
                              a2 - v3);
    else
      std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
        (_QWORD *)a1,
        a2);
  }
}
