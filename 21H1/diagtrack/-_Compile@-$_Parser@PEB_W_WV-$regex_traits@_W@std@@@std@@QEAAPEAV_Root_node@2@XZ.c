/*
 * XREFs of ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800840C0
 * Callers:
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x180083BD8 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180085AA0 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 * Callees:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180084160 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800851AC (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z @ 0x180085200 (-_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z.c)
 *     ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800852D4 (-_End_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_Begin_capture_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x18008535C (-_Begin_capture_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile(__int64 a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r9
  __int64 v5; // r9

  v2 = (__int64 *)(a1 + 64);
  v3 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_capture_group(a1 + 64, 0LL);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    std::_Xregex_error(14LL);
    __debugbreak();
    JUMPOUT(0x180084158LL);
  }
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(v2, v3);
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(v2, 21LL);
  v4 = *v2;
  *(_DWORD *)(v4 + 32) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(v4 + 40) = *(_DWORD *)(a1 + 24) + 1;
  std::_Calculate_loop_simplicity((struct std::_Node_base *)v4, 0LL, 0LL);
  return v5;
}
