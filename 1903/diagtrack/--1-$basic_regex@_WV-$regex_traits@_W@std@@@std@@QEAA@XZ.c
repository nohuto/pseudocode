/*
 * XREFs of ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18017D208
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::CallRegexFunction_::_1_::dtor$2 @ 0x18017F0B7 (_Microsoft--Diagnostics--FilterFunction--CallRegexFunction_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$1 @ 0x18024BCE1 (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x18024BD0A (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$3 @ 0x18024BD30 (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString_::_1_::dtor$1 @ 0x18024CAD4 (_Microsoft--Diagnostics--Utils--String--ExpandAllowedListEnvironmentString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor$1 @ 0x18024F181 (_Microsoft--Diagnostics--GetFileInfoActionDef--CheckAllowedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x18024F1AA (_Microsoft--Diagnostics--GetFileInfoActionDef--CheckAllowedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor$3 @ 0x18024F1D0 (_Microsoft--Diagnostics--GetFileInfoActionDef--CheckAllowedList_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::GetRunningPidsWithModuleRegex_::_1_::dtor$2 @ 0x180273F81 (_Microsoft--Diagnostics--GetProcessDumpActionDef--GetRunningPidsWithModuleRegex_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$2 @ 0x18027483D (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType_::_1_::dtor$0 @ 0x180283762 (_Microsoft--Diagnostics--FieldComparator--CompareFieldsWithType_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801888E0 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1)
{
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  std::locale::~locale((std::locale *)(a1 + 24));
}
