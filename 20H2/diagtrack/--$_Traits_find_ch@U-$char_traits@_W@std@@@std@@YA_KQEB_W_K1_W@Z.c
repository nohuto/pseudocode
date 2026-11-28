/*
 * XREFs of ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180046FF0
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180045598 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VSettingsType@Diagnostics@Microsoft@@@better_enums@@AEAU?$optional@VSettingsPriority@Diagnostics@Microsoft@@@7@@Z @ 0x180047B14 (-ParseEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180094130 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180095678 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800FD740 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180104E18 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010EEC4 (-CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x180149804 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_180149804.c)
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180190B60 (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019AA2C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18019AA2C.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801B7950 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18020331C (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find_ch<std::char_traits<wchar_t>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int16 a4)
{
  unsigned __int64 v4; // rdx
  _WORD *v5; // rax
  _WORD *v6; // r8

  if ( a3 >= a2 )
    return -1LL;
  v4 = a2 - a3;
  v5 = (_WORD *)(a1 + 2 * a3);
  v6 = 0LL;
  if ( v4 )
  {
    while ( *v5 != a4 )
    {
      if ( v4 == 1 )
        goto LABEL_7;
      --v4;
      ++v5;
    }
    v6 = v5;
  }
LABEL_7:
  if ( v6 )
    return ((__int64)v6 - a1) >> 1;
  else
    return -1LL;
}
