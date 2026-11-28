/*
 * XREFs of ??1?$_Tgt_state_t@PEB_W@std@@QEAA@XZ @ 0x1800144EC
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180012AE8 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 *     ??1?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@XZ @ 0x180012E3C (--1-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAA@XZ.c)
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180013354 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x18001402C (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep_::_1_::dtor$0 @ 0x1802A8A32 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_rep_--_1.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$0 @ 0x1802A8A44 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Matcher_wch.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$1 @ 0x1802A8A56 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_1802A8A56.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$0 @ 0x1802A8A97 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Do_rep0_--_.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$1 @ 0x1802A8AA9 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_1802A8AA9.c)
 * Callees:
 *     ??1?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAA@XZ @ 0x180014514 (--1-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Tgt_state_t<wchar_t const *>::~_Tgt_state_t<wchar_t const *>(__int64 a1)
{
  std::vector<std::tuple<long,__int64>>::~vector<std::tuple<long,__int64>>(a1 + 40);
  return std::vector<unsigned int>::_Tidy(a1 + 8);
}
