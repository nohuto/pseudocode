/*
 * XREFs of ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x180186A44
 * Callers:
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x18017BA54 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 * Callees:
 *     ?_Begin_capture_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x180186024 (-_Begin_capture_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z.c)
 *     ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z @ 0x180186258 (-_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180186C14 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x18018779C (-_End_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x180188400 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile(__int64 a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r9

  v2 = (__int64 *)(a1 + 64);
  v3 = a1 + 64;
  try
  {
    v4 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_capture_group(v3, 0);
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      std::_Xregex_error(14LL);
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(v2, v4);
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(v2, 21LL);
    v5 = *v2;
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(v5 + 40) = *(_DWORD *)(a1 + 24) + 1;
    std::_Calculate_loop_simplicity((struct std::_Node_base *)v5, 0LL, 0LL);
  }
  catch ( ... )
  {
    std::_Destroy_node(*(struct std::_Node_base **)(a1 + 64), 0LL);
    *(_QWORD *)(a1 + 64) = 0LL;
    throw;
  }
  return v6;
}
