/*
 * XREFs of ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1801166EC
 * Callers:
 *     ?GetCopyCabPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VReservedStateOrdinal@23@@Z @ 0x180110220 (-GetCopyCabPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VReservedStateOrdinal@23@@Z @ 0x180110250 (-GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$.c)
 *     ?GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x180110280 (-GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@.c)
 *     ?GetMaxEscalationsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z @ 0x1801102B0 (-GetMaxEscalationsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z.c)
 *     ?GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x180110320 (-GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdi.c)
 *     ?IsUploadCabSetByType@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVReservedStateOrdinal@23@@Z @ 0x180110350 (-IsUploadCabSetByType@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVReservedStateOrdinal@23@@Z.c)
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x180110374 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@PEAVParsingErrorInfo@23@@Z @ 0x180112AFC (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 252 )
    return 1LL;
  if ( a2 != 253 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      175LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioDef.h",
      a4);
    __debugbreak();
  }
  return 0LL;
}
