/*
 * XREFs of ?ParseFromBinary@RADARActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180242970
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180103088 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801037F0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013F340 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::RADARActionDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  char result; // al
  __m128i v9; // [rsp+30h] [rbp-28h] BYREF
  __m128i v10; // [rsp+40h] [rbp-18h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v9);
  v6 = *a3;
  v9 = *(__m128i *)&off_180271DE0;
  v10 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v10, &v9, 0, a1 + 104);
  v7 = *a3;
  v10 = *(__m128i *)&off_180272010;
  v9 = v7;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
             a2,
             (__int64)&v9,
             &v10,
             1,
             a1 + 136);
  if ( result )
    *(_BYTE *)(a1 + 144) = 1;
  return result;
}
