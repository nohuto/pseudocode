/*
 * XREFs of ??$regex_search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801047C8
 * Callers:
 *     ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801045F4 (-CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_tra.c)
 *     ?CheckAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180274748 (-CheckAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180100274 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 */

char __fastcall std::regex_search<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  return std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
           a1,
           a2,
           0LL,
           a3,
           16,
           a1);
}
