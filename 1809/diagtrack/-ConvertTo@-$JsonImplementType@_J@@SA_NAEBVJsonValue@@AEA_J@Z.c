/*
 * XREFs of ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1801EF66C
 * Callers:
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FDC00 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x18014D0C4 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801520A0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801B7FB0 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAF@Z @ 0x1802366EC (--$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1801EFA34 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1801EFAA4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801EFAF0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

char __fastcall JsonImplementType<__int64>::ConvertTo(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 *v3; // r9
  double v4; // xmm0_8
  __int64 v5; // rax
  __int64 Unchecked; // rax

  v2 = 0LL;
  v3 = a2;
  if ( *(unsigned __int8 *)(a1 + 7) == 246 )
  {
    Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(a1);
    *v3 = Unchecked;
    if ( Unchecked >= 0 )
      goto LABEL_9;
    goto LABEL_11;
  }
  if ( *(unsigned __int8 *)(a1 + 7) == 247 )
  {
    v5 = JsonImplementType<__int64>::GetUnchecked(a1);
    goto LABEL_8;
  }
  if ( *(unsigned __int8 *)(a1 + 7) != 248
    || (v4 = JsonImplementType<double>::GetUnchecked(a1), v4 < -9.223372036854776e18)
    || v4 >= 9.223372036854776e18 )
  {
LABEL_11:
    *v3 = v2;
    return v2;
  }
  v5 = (unsigned int)(int)v4;
LABEL_8:
  *v3 = v5;
LABEL_9:
  LOBYTE(v2) = 1;
  return v2;
}
