/*
 * XREFs of ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x18017D310
 * Callers:
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x18018727C (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180187414 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1801875C8 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180187F00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Assign_range@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@PEB_W@1@0Uforward_iterator_tag@1@@Z @ 0x18017A518 (--$_Assign_range@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18017D360 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Tgt_state_t<wchar_t const *>::operator=(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  std::vector<bool>::operator=(a1 + 8, a2 + 8);
  if ( a1 + 40 != a2 + 40 )
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Assign_range<std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      (void **)(a1 + 40),
      *(void **)(a2 + 40),
      *(_QWORD *)(a2 + 48));
  return a1;
}
