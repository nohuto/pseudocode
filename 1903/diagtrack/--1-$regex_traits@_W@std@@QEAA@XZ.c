/*
 * XREFs of ??1?$regex_traits@_W@std@@QEAA@XZ @ 0x18017D264
 * Callers:
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$0 @ 0x18017A119 (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--re_ea_18017A119.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString_::_1_::dtor$13 @ 0x18024CAC4 (_Microsoft--Diagnostics--Utils--String--ExpandAllowedListEnvironmentString_--_1_--dtor$13.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x1802717BB (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--re_ea_1802717BB.c)
 * Callees:
 *     <none>
 */

void __fastcall std::regex_traits<wchar_t>::~regex_traits<wchar_t>(__int64 a1)
{
  std::locale::~locale((std::locale *)(a1 + 16));
}
