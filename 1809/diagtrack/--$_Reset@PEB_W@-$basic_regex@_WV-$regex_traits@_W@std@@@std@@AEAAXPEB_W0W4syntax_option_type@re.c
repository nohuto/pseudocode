/*
 * XREFs of ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x18022FAC0
 * Callers:
 *     ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180230E64 (-ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV-$basic_strin.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x18025A3FC (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Reset@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV_Root_node@2@@Z @ 0x18018200C (-_Reset@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEAV_Root_node@2@@Z.c)
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x18022FE94 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x180232B00 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  _BYTE v5[32]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v6[120]; // [rsp+60h] [rbp-78h] BYREF

  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
    v5,
    a1 + 1,
    a2,
    a3);
  v4 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile(v5);
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset(a1, v4);
  std::vector<unsigned int>::_Tidy((__int64)v6);
}
