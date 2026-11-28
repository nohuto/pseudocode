/*
 * XREFs of ??1?$_Tgt_state_t@PEB_W@std@@QEAA@XZ @ 0x18017CDA8
 * Callers:
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$0 @ 0x18017C8C9 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Matcher_wch.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$1 @ 0x18017C8D5 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_18017C8D5.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_if_::_1_::dtor$0 @ 0x180186FDA (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_if_--_1_.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_if_::_1_::dtor$1 @ 0x180186FE6 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_180186FE6.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$0 @ 0x1801871DA (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_rep0_--_.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$1 @ 0x1801871E6 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_1801871E6.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep_::_1_::dtor$0 @ 0x1801873B7 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_rep_--_1.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18008A9CC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 */

void __fastcall std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(__int64 a1)
{
  std::vector<std::wstring_view>::~vector<std::wstring_view>(a1 + 40);
  std::vector<unsigned int>::_Tidy(a1 + 8);
}
