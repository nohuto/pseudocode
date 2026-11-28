/*
 * XREFs of ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18013D318
 * Callers:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013F340 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18014BC70 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801520A0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015B370 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018591C (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180185DA4 (-StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801B0ED0 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801C3DB0 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801C7A40 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CE9C0 (-ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180247420 (-ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18024A040 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        _BYTE *a5)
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
    if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v9 + 4LL * v10, &v12) || v12 >= 0x100 )
    {
      *a5 = 0;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        792LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x8007064ALL);
      JUMPOUT(0x18013D3D1LL);
    }
    *a5 = v12;
    return 1;
  }
  else
  {
    if ( !a4 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        784LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x64A);
      __debugbreak();
    }
    return 0;
  }
}
