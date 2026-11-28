/*
 * XREFs of ??1?$_Tgt_state_t@PEB_W@std@@QEAA@XZ @ 0x18017D1A8
 * Callers:
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$0 @ 0x18017CCC9 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Matcher_wch.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$1 @ 0x18017CCD5 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_18017CCD5.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_if_::_1_::dtor$0 @ 0x1801873AA (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_if_--_1_.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_if_::_1_::dtor$1 @ 0x1801873B6 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_1801873B6.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$0 @ 0x1801875AA (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_rep0_--_.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$1 @ 0x1801875B6 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_1801875B6.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep_::_1_::dtor$0 @ 0x180187787 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_rep_--_1.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18007F9DC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 */

void __fastcall std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(__int64 a1)
{
  std::vector<std::wstring_view>::~vector<std::wstring_view>(a1 + 40);
  std::vector<unsigned int>::_Tidy(a1 + 8);
}
