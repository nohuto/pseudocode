/*
 * XREFs of ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x180083BD8
 * Callers:
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x180083B18 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x180085844 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1800858A4 (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180083ECC (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x180083F30 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800840C0 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x180097B24 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _BYTE v7[32]; // [rsp+30h] [rbp-98h] BYREF
  char v8[120]; // [rsp+50h] [rbp-78h] BYREF

  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
    v7,
    a1 + 1,
    a2,
    a3);
  v4 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile(v7);
  v5 = v4;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 44));
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  *a1 = v5;
  return std::vector<unsigned int>::_Tidy(v8);
}
