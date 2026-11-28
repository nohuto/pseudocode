/*
 * XREFs of ??1?$optional@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011F910
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::EvaluateScenarioFilters_::_1_::dtor$0 @ 0x1802A9CC7 (_Microsoft--Diagnostics--ScenarioManager--EvaluateScenarioFilters_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18011F92C (--1-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@VResult@Filters@.c)
 */

__int64 __fastcall std::optional<std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>::~optional<std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 72) )
    return std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>::~tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>(a1);
  return result;
}
