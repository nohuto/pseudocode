/*
 * XREFs of ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800999B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800973A0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180098870 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180099834 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::ParseFromBinary(bool *a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // [rsp+30h] [rbp-28h] BYREF
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF

  v8 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary((__int64)a1, a2, &v8);
  v6 = *a3;
  v8 = *(__m128i *)&off_1802CE6D0;
  v9 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v8, 0, (__int64)(a1 + 104));
  v7 = *a3;
  v9 = *(__m128i *)&off_1802CE6C0;
  v8 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v8, &v9, 1, a1 + 136);
  Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetFileActionDef *)a1);
}
