/*
 * XREFs of ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011D2D0
 * Callers:
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801130EC (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x1801A99FC (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@@Z @ 0x1801ABCF0 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AC4A4 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C3504 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x18010A45C (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0@.c)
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
