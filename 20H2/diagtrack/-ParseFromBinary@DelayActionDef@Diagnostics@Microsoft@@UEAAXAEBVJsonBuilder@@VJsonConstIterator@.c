/*
 * XREFs of ?ParseFromBinary@DelayActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027EA80
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800CA110 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800CA6F0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

char __fastcall Microsoft::Diagnostics::DelayActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int128 v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  char result; // al
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v10);
  v6 = (__int128)*a3;
  v10 = *(__m128i *)&off_1802E1CE0;
  v11 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v11,
    (__int128 *)v10.m128i_i8,
    0,
    (unsigned __int64 *)(a1 + 104));
  v7 = *a3;
  v11 = *(_OWORD *)&off_1802E1D00;
  v10 = v7;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
         a2,
         (__int64)&v10,
         &v11,
         1,
         (unsigned __int64 *)(a1 + 112)) )
  {
    *(_BYTE *)(a1 + 128) = 1;
  }
  v8 = *a3;
  v11 = *(_OWORD *)&off_1802E1CF0;
  v10 = v8;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
             a2,
             (__int64)&v10,
             &v11,
             1,
             (unsigned __int64 *)(a1 + 120));
  if ( result )
    *(_BYTE *)(a1 + 129) = 1;
  return result;
}
