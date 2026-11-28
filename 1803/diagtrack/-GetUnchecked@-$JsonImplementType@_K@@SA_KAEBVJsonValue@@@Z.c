/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801948D4
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@AEAVJsonConstIterator@@_N2@Z @ 0x180157FE4 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@AEAVJsonConst.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x18015F854 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180164FDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x180173A4C (--$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggrega.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801944F4 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180195E5C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall JsonImplementType<unsigned __int64>::GetUnchecked(JsonValue *a1)
{
  char *v1; // rax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = JsonValue::Data(a1, &v3);
  switch ( v3 )
  {
    case 1u:
      return (unsigned __int8)*v1;
    case 2u:
      return *(unsigned __int16 *)v1;
    case 4u:
      return *(unsigned int *)v1;
    case 8u:
      return *(_QWORD *)v1;
  }
  return 0LL;
}
