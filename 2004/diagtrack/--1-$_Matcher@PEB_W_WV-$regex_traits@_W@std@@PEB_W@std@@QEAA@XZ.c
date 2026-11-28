/*
 * XREFs of ??1?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@XZ @ 0x18010088C
 * Callers:
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180100274 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x1801006D0 (--$_Regex_match1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@st.c)
 *     _std::_Regex_search1_wchar_t_const___std::allocator_std::sub_match_wchar_t_const______wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$0 @ 0x1802B370F (_std--_Regex_search1_wchar_t_const___std--allocator_std--sub_match_wchar_t_const______wchar_t_st.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Tgt_state_t@PEB_W@std@@QEAA@XZ @ 0x180101F3C (--1-$_Tgt_state_t@PEB_W@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::~_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
        _QWORD *a1)
{
  char *v2; // rcx

  v2 = (char *)a1[16];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)((a1[18] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL));
    a1[16] = 0LL;
    a1[17] = 0LL;
    a1[18] = 0LL;
  }
  std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(a1 + 8);
  return std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(a1);
}
