/*
 * XREFs of ??1?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18014E744
 * Callers:
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::_Reset_wchar_t_const____::_1_::dtor$0 @ 0x1802B386C (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--_Reset_wchar_t_const____--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString_::_1_::dtor$4 @ 0x1802B39D3 (_Microsoft--Diagnostics--Utils--String--ExpandAllowedListEnvironmentString_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::~_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1)
{
  std::vector<unsigned int>::_Tidy(a1 + 32);
}
