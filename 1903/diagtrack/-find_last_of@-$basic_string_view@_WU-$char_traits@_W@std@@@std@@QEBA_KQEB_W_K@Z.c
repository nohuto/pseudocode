/*
 * XREFs of ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011D358
 * Callers:
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180112868 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B9E60 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C9FD8 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x1800F90D0 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0@.c)
 */

__int64 __fastcall std::wstring_view::find_last_of(__int64 a1, _WORD *a2, unsigned __int64 a3)
{
  __int64 v3; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  return std::_Traits_find_last_of<std::char_traits<wchar_t>>(*(_WORD **)a1, *(_QWORD *)(a1 + 8), a3, a2, v3);
}
