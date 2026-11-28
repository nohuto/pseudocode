/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180140BBC
 * Callers:
 *     _std::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t___::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x1802A8B9B (_std--_Parser_wchar_t_const___wchar_t_std--regex_traits_wchar_t___--_Parser_wchar_t_const___wcha.c)
 *     _std::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t___::_Parser_wchar_t_const___wchar_t_std::regex_traits_wchar_t____::_1_::dtor$1 @ 0x1802A8BB1 (_std--_Parser_wchar_t_const___wchar_t_std--regex_traits_wchar_t___--_Parser_wchar_t_ea_1802A8BB1.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$2 @ 0x1802AEAC0 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  std::vector<unsigned int>::_Tidy(a1);
}
