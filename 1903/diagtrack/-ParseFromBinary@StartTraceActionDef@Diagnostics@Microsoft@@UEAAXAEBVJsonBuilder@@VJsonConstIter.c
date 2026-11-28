/*
 * XREFs of ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18026AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180121094 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180121138 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18014A564 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180164E10 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18018E0FC (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __int64 v9; // rdx
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v14; // [rsp+30h] [rbp-20h] BYREF
  __m128i v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+10h] BYREF

  v14 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v14);
  v6 = *a3;
  v14 = *(__m128i *)&off_1802A01E0;
  v15 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v15,
    &v14,
    0,
    a1 + 104);
  v16 = 0LL;
  v7 = *a3;
  v15 = *(__m128i *)&off_1802A01D0;
  v14 = v7;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
         a2,
         (__int64)&v14,
         &v15,
         0,
         (__int64)&v16) )
  {
    *(_QWORD *)(a1 + 112) = 10000000 * v16;
  }
  v8 = *a3;
  LOBYTE(v16) = 0;
  v15 = *(__m128i *)&off_1802A01C0;
  v14 = v8;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v14,
         &v15,
         1,
         &v16) )
  {
    LOBYTE(v9) = v16;
    *(_BYTE *)(a1 + 120) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v16, v9);
  }
  v10 = *a3;
  v15 = *(__m128i *)&off_1802A01B0;
  v14 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v14,
    &v15,
    1,
    (_BYTE *)(a1 + 121));
  v11 = *a3;
  v15 = *(__m128i *)&off_1802A01A0;
  v14 = v11;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v14,
    &v15,
    1,
    (_BYTE *)(a1 + 122));
  v12 = *a3;
  v15 = *(__m128i *)&off_1802A0190;
  v14 = v12;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           a2,
           (__int64)&v14,
           &v15,
           1,
           (_BYTE *)(a1 + 123));
}
