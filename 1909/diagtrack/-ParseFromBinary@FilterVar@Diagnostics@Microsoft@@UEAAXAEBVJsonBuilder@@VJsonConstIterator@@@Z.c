/*
 * XREFs of ?ParseFromBinary@FilterVar@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180150D34 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

char __fastcall Microsoft::Diagnostics::FilterVar::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm1
  __m128i v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  v3 = *a3;
  v5 = *(__m128i *)&off_1802A23D0;
  v6 = v3;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v6, &v5, 0, a1 + 48);
}
