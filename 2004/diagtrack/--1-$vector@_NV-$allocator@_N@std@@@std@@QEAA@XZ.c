/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x18014744C
 * Callers:
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$2 @ 0x1802AE790 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$2.c)
 *     _std::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t___::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x1802B38BB (_std--_Parser_wchar_t_const___wchar_t_std--regex_traits_wchar_t___--_Parser_wchar_t_const___wcha.c)
 *     _std::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t___::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t____::_1_::dtor$1 @ 0x1802B38D1 (_std--_Parser_wchar_t_const___wchar_t_std--regex_traits_wchar_t___--_Parser_wchar_t_ea_1802B38D1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  std::vector<unsigned int>::_Tidy(a1);
}
