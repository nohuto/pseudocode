/*
 * XREFs of ??1?$_Bt_state_t@PEBG@std@@QEAA@XZ @ 0x1803F9C14
 * Callers:
 *     _std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Tgt_state_t_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x1803F99DC (_std--_Tgt_state_t_unsigned_short_const_____ptr64_--_Tgt_state_t_unsigned_short_const_____ptr64_.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Match_pat_::_1_::dtor$0 @ 0x18040004C (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_18040004C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Bt_state_t<unsigned short const *>::~_Bt_state_t<unsigned short const *>(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0LL;
  std::vector<HWND__ *>::_Tidy(a1 + 8);
}
