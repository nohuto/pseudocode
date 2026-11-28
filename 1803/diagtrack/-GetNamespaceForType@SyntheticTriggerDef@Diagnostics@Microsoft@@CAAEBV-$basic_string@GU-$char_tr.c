/*
 * XREFs of ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180179DE4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015E800 (-GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@PEBG@Z @ 0x180179BD0 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@PEBG@Z.c)
 *     ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180179E50 (-GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

unsigned __int64 *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(_BYTE)a1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      117LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
      a4);
    __debugbreak();
  }
  if ( !HIBYTE(a1) )
    return Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  switch ( HIBYTE(a1) )
  {
    case 1u:
      return Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticScenarioProviderName;
    case 2u:
      return Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName;
    case 3u:
      return Microsoft::Diagnostics::SyntheticTriggerDef::k_syntheticCyberEventsProviderName;
  }
  return qword_1802D6230;
}
