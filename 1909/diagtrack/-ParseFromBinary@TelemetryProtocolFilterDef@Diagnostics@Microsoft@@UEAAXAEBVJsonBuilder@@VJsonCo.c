/*
 * XREFs of ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180175C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014D9D0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180150D34 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180165D90 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA?AV1234@K@Z @ 0x18016B55C (-_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA-AV1234@K@Z.c)
 *     ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18016D880 (-DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstI.c)
 */

char __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ParseFromBinary(
        __int64 a1,
        __int64 a2,
        __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v12; // [rsp+30h] [rbp-20h] BYREF
  __m128i v13; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h]

  v12 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v12);
  v14 = 0;
  v6 = *a3;
  v12 = *(__m128i *)&off_1802A1CC0;
  v13 = v6;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v13,
         &v12,
         0,
         &v14) )
  {
    LOBYTE(v15) = 1;
    HIDWORD(v15) = *Microsoft::Diagnostics::Filters::ComparisonOperator::_from_integral((__int64)&v14, v14);
    *(_QWORD *)(a1 + 56) = v15;
  }
  v14 = 0;
  v7 = *a3;
  v13 = *(__m128i *)&off_1802A1CB0;
  v12 = v7;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v12,
         &v13,
         0,
         &v14) )
  {
    *(_DWORD *)(a1 + 64) = v14;
  }
  v8 = *a3;
  v13 = *(__m128i *)&off_1802A1C80;
  v12 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v12, &v13, 0, a1 + 72);
  v9 = *a3;
  v13 = *(__m128i *)&off_1802A1C90;
  v12 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v12, &v13, 0, a1 + 104);
  v10 = *a3;
  v13 = *(__m128i *)&off_1802A1CA0;
  v12 = v10;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(
           a2,
           (__int64)&v12,
           &v13,
           (__int64 *)(a1 + 136));
}
