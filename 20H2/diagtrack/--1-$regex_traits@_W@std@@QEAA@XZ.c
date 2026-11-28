/*
 * XREFs of ??1?$regex_traits@_W@std@@QEAA@XZ @ 0x180146D38
 * Callers:
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x1802A8B20 (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--regex_traits_wc.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$4 @ 0x1802A8C7C (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$5 @ 0x1802A8C92 (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString_::_1_::dtor$3 @ 0x1802A8CD4 (_Microsoft--Diagnostics--Utils--String--ExpandAllowedListEnvironmentString_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::regex_traits<wchar_t>::~regex_traits<wchar_t>(__int64 a1)
{
  std::locale::~locale((std::locale *)(a1 + 16));
}
