/*
 * XREFs of ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x180176BD0
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::CallRegexFunction_::_1_::dtor$2 @ 0x180178A3D (_Microsoft--Diagnostics--FilterFunction--CallRegexFunction_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$1 @ 0x18023027A (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x1802302A3 (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$3 @ 0x1802302C9 (_Microsoft--Diagnostics--GetFileActionDef--CheckAllowedList_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString_::_1_::dtor$2 @ 0x180231054 (_Microsoft--Diagnostics--GetFileActionDef--ExpandAllowedListEnvironmentString_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType_::_1_::dtor$0 @ 0x18025AD8D (_Microsoft--Diagnostics--FieldComparator--CompareFieldsWithType_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180182334 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1)
{
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy();
  std::locale::~locale((std::locale *)(a1 + 24));
}
