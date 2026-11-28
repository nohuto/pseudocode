/*
 * XREFs of ?ParseFromBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180253E60
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x18010312C (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801037F0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013F340 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  char result; // al
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v10);
  v6 = *a3;
  v10 = *(__m128i *)&off_180271D80;
  v11 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v11, &v10, 0, a1 + 104);
  v7 = *a3;
  v11 = *(__m128i *)&off_1802721A0;
  v10 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v10,
    &v11,
    1,
    (_BYTE *)(a1 + 140));
  v8 = *a3;
  v11 = *(__m128i *)&off_18026F640;
  v10 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v10,
    &v11,
    1,
    (_BYTE *)(a1 + 141));
  result = -*(_BYTE *)(a1 + 140);
  *(_DWORD *)(a1 + 136) = *(_BYTE *)(a1 + 140) != 0 ? 2048 : 300;
  return result;
}
