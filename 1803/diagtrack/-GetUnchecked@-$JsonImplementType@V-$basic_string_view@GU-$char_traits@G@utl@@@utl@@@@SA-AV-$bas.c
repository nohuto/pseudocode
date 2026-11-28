/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x18005243C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?GetIsCsVersion3_0@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x180054228 (-GetIsCsVersion3_0@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z.c)
 *     ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18006E1A0 (-LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180095A04 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1800B4B30 (-ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMes.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800D4328 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800F7724 (-PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$allo.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800F7A40 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@st.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?ExtractSchemaRequestInfo@ETWConsumer@Diagnostics@Microsoft@@CAJAEBVJsonBuilder@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1801578FC (-ExtractSchemaRequestInfo@ETWConsumer@Diagnostics@Microsoft@@CAJAEBVJsonBuilder@@AEAV-$basic_str.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x18015F854 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1801605B4 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1801615EC (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180161828 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016F624 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180195E5C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

char **__fastcall JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
        __int64 a1,
        JsonValue *a2)
{
  char *v2; // rax
  char **v3; // r8
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = JsonValue::Data(a2, &v5);
  *v3 = v2;
  v3[1] = (char *)((unsigned __int64)v5 >> 1);
  return v3;
}
