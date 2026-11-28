/*
 * XREFs of ??1?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@XZ @ 0x180176AF0
 * Callers:
 *     ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x180175210 (--$_Regex_match1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@st.c)
 *     _std::_Regex_match1_wchar_t_const_____ptr64_std::allocator_std::sub_match_wchar_t_const_____ptr64____wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64__::_1_::dtor$0 @ 0x18017528C (_std--_Regex_match1_wchar_t_const_____ptr64_std--allocator_std--sub_match_wchar_t_const_____ptr6.c)
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801752A0 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     _std::_Regex_search1_wchar_t_const_____ptr64_std::allocator_std::sub_match_wchar_t_const_____ptr64____wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64__::_1_::dtor$0 @ 0x1801753F0 (_std--_Regex_search1_wchar_t_const_____ptr64_std--allocator_std--sub_match_wchar_t_const_____ptr.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 */

void __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::~_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
        _QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[16];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)((a1[18] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL));
    a1[16] = 0LL;
    a1[17] = 0LL;
    a1[18] = 0LL;
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)(a1 + 13));
  std::vector<unsigned int>::_Tidy((__int64)(a1 + 9));
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)(a1 + 5));
  std::vector<unsigned int>::_Tidy((__int64)(a1 + 1));
}
