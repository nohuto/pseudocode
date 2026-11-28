/*
 * XREFs of ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18017CE08
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::CallRegexFunction_::_1_::dtor$2 @ 0x18017ECE7 (_Microsoft--Diagnostics--FilterFunction--CallRegexFunction_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$1 @ 0x18024FE91 (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x18024FEBA (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$3 @ 0x18024FEE0 (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString_::_1_::dtor$1 @ 0x180250C84 (_Microsoft--Diagnostics--Utils--String--ExpandAllowedListEnvironmentString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor$1 @ 0x180253331 (_Microsoft--Diagnostics--GetFileInfoActionDef--CheckAllowedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x18025335A (_Microsoft--Diagnostics--GetFileInfoActionDef--CheckAllowedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor$3 @ 0x180253380 (_Microsoft--Diagnostics--GetFileInfoActionDef--CheckAllowedList_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::GetRunningPidsWithModuleRegex_::_1_::dtor$2 @ 0x180278131 (_Microsoft--Diagnostics--GetProcessDumpActionDef--GetRunningPidsWithModuleRegex_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$2 @ 0x1802789ED (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType_::_1_::dtor$0 @ 0x1802878FA (_Microsoft--Diagnostics--FieldComparator--CompareFieldsWithType_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188510 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1)
{
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  std::locale::~locale((std::locale *)(a1 + 24));
}
