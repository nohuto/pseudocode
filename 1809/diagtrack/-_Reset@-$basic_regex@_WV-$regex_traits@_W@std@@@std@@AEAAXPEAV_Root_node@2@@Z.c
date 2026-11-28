/*
 * XREFs of ?_Reset@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV_Root_node@2@@Z @ 0x18018200C
 * Callers:
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1801739F0 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x18022FAC0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180182334 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 44));
  result = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  *a1 = a2;
  return result;
}
