/*
 * XREFs of ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CED60
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18014A128 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180150D34 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AF320 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_integral@AsimovSyntheticType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801CF12C (-_from_integral@AsimovSyntheticType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  char result; // al
  __int64 v9; // rdx
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF
  char v12; // [rsp+70h] [rbp+20h] BYREF
  __int16 v13; // [rsp+80h] [rbp+30h]

  v10 = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(a1, a2, (__int128 *)v10.m128i_i8);
  v6 = *a3;
  v10 = *(__m128i *)&off_1802A2DB0;
  v11 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v11, &v10, 0, a1 + 16);
  v7 = *a3;
  v12 = 0;
  v11 = *(__m128i *)&off_1802A2DA0;
  v10 = v7;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
             a2,
             (__int64)&v10,
             &v11,
             0,
             &v12);
  if ( result )
  {
    LOBYTE(v9) = v12;
    LOBYTE(v13) = 1;
    HIBYTE(v13) = *(_BYTE *)Microsoft::Diagnostics::AsimovSyntheticType::_from_integral(&v12, v9);
    result = v13;
    *(_WORD *)(a1 + 56) = v13;
  }
  return result;
}
