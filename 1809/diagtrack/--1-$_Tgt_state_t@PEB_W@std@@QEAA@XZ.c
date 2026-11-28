/*
 * XREFs of ??1?$_Tgt_state_t@PEB_W@std@@QEAA@XZ @ 0x180176B70
 * Callers:
 *     _std::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64_::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64__::_1_::dtor$0 @ 0x18017662D (_std--_Matcher_wchar_t_const_____ptr64_wchar_t_std--regex_traits_wchar_t__wchar_t_const_____ptr6.c)
 *     _std::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64_::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64__::_1_::dtor$1 @ 0x180176639 (_std--_Matcher_wchar_t_const_____ptr64_wchar_t_std--regex_traits_wchar_t__wchar_t_c_ea_180176639.c)
 *     _std::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64_::_Do_if_::_1_::dtor$0 @ 0x180180D02 (_std--_Matcher_wchar_t_const_____ptr64_wchar_t_std--regex_traits_wchar_t__wchar_t_c_ea_180180D02.c)
 *     _std::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64_::_Do_if_::_1_::dtor$1 @ 0x180180D0E (_std--_Matcher_wchar_t_const_____ptr64_wchar_t_std--regex_traits_wchar_t__wchar_t_c_ea_180180D0E.c)
 *     _std::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64_::_Do_rep0_::_1_::dtor$0 @ 0x180180F0C (_std--_Matcher_wchar_t_const_____ptr64_wchar_t_std--regex_traits_wchar_t__wchar_t_c_ea_180180F0C.c)
 *     _std::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64_::_Do_rep0_::_1_::dtor$1 @ 0x180180F18 (_std--_Matcher_wchar_t_const_____ptr64_wchar_t_std--regex_traits_wchar_t__wchar_t_c_ea_180180F18.c)
 *     _std::_Matcher_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t__wchar_t_const_____ptr64_::_Do_rep_::_1_::dtor$0 @ 0x1801810C9 (_std--_Matcher_wchar_t_const_____ptr64_wchar_t_std--regex_traits_wchar_t__wchar_t_c_ea_1801810C9.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 */

void __fastcall std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(__int64 a1)
{
  std::vector<std::wstring_view>::~vector<std::wstring_view>(a1 + 40);
  std::vector<unsigned int>::_Tidy(a1 + 8);
}
