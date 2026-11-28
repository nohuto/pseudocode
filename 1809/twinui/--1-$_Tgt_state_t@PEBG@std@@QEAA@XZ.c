/*
 * XREFs of ??1?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x1803F9C88
 * Callers:
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x1803F9850 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsigned_short__u.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64__::_1_::dtor$1 @ 0x1803F985C (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_1803F985C.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_if_::_1_::dtor$0 @ 0x1803FEADA (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_1803FEADA.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_if_::_1_::dtor$1 @ 0x1803FEAE6 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_1803FEAE6.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_rep0_::_1_::dtor$0 @ 0x1803FECF8 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_1803FECF8.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_rep0_::_1_::dtor$1 @ 0x1803FED04 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_1803FED04.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_rep_::_1_::dtor$0 @ 0x1803FEEF0 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_1803FEEF0.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::_Tgt_state_t<unsigned short const *>::~_Tgt_state_t<unsigned short const *>(__int64 a1)
{
  std::vector<HWND__ *>::_Tidy(a1 + 40);
  *(_QWORD *)(a1 + 32) = 0LL;
  std::vector<HWND__ *>::_Tidy(a1 + 8);
}
