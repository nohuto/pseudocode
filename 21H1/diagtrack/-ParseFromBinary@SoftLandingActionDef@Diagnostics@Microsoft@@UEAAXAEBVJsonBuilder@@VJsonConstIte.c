/*
 * XREFs of ?ParseFromBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18014C950
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A4AF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A5FC0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800A64DC (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

char __fastcall Microsoft::Diagnostics::SoftLandingActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int128 v6; // xmm1
  __m128i v7; // xmm1
  char result; // al
  __m128i v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+10h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v9);
  v6 = (__int128)*a3;
  v9 = *(__m128i *)&off_1802D0768;
  v10 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v10, &v9, 0, a1 + 104);
  v11 = 0;
  v7 = *a3;
  v10 = *(_OWORD *)&off_1802D0778;
  v9 = v7;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
             a2,
             (__int64)&v9,
             &v10,
             0,
             &v11);
  if ( result )
  {
    result = v11;
    *(_DWORD *)(a1 + 136) = v11;
  }
  return result;
}
