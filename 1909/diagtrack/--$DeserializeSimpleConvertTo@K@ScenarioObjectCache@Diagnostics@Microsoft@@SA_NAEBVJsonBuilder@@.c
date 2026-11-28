/*
 * XREFs of ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014D9D0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180153B20 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180168BA0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016DCF0 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016FEA0 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180173350 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180175C50 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182710 (-ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182840 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182B20 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018C02C (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CA6B0 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180258EF0 (-ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027F020 (-ParseFromBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7504 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        _DWORD *a5)
{
  __m128i v5; // xmm0
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = *a3;
  v8[0] = a3->m128i_i64[0];
  v8[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v9, a2, (__int64)v8);
  if ( v10 )
  {
    if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v9 + 4LL * v10, &v12) || v12 >= 0x100000000LL )
    {
      *a5 = 0;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        802LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      JUMPOUT(0x18014DA8FLL);
    }
    *a5 = v12;
    return 1;
  }
  else
  {
    if ( !a4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        794LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL);
      __debugbreak();
    }
    return 0;
  }
}
