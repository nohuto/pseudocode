/*
 * XREFs of ??1?$regex_traits@_W@std@@QEAA@XZ @ 0x18014E2F8
 * Callers:
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x1802B3840 (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--regex_traits_wc.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$4 @ 0x1802B397F (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$5 @ 0x1802B3995 (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString_::_1_::dtor$3 @ 0x1802B39BD (_Microsoft--Diagnostics--Utils--String--ExpandAllowedListEnvironmentString_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::regex_traits<wchar_t>::~regex_traits<wchar_t>(__int64 a1)
{
  std::locale::~locale((std::locale *)(a1 + 16));
}
