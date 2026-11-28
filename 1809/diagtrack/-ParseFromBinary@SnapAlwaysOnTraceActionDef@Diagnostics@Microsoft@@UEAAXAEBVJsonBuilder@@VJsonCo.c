/*
 * XREFs of ?ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180243D40
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180103088 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x18010312C (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013F340 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromBinary(_BYTE *a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v12; // [rsp+30h] [rbp-20h] BYREF
  __m128i v13; // [rsp+40h] [rbp-10h] BYREF

  v12 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary((__int64)a1, a2, &v12);
  v6 = *a3;
  v12 = *(__m128i *)&off_18026F760;
  v13 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v13,
    &v12,
    0,
    (__int64)(a1 + 104));
  v7 = *a3;
  v13 = *(__m128i *)&off_18026FC80;
  v12 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v12, &v13, 1, a1 + 112);
  v8 = *a3;
  v13 = *(__m128i *)&off_18026FC70;
  v12 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v12, &v13, 1, a1 + 113);
  v9 = *a3;
  v13 = *(__m128i *)&off_180272040;
  v12 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v12, &v13, 1, a1 + 114);
  v10 = *a3;
  v13 = *(__m128i *)&off_180272050;
  v12 = v10;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
           a2,
           (__int64)&v12,
           &v13,
           1,
           (__int64)(a1 + 120));
}
