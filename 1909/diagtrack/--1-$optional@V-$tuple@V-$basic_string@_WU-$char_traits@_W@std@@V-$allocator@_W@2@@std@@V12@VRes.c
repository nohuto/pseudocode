/*
 * XREFs of ??1?$optional@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010AC48
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::EvaluateScenarioFilters_::_1_::dtor$0 @ 0x1801103CE (_Microsoft--Diagnostics--ScenarioManager--EvaluateScenarioFilters_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::optional<std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>::~optional<std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 72) )
  {
    std::wstring::_Tidy_deallocate(a1 + 40);
    return std::wstring::_Tidy_deallocate(a1 + 8);
  }
  return result;
}
