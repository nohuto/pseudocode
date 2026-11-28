/*
 * XREFs of ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A7980
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A5FC0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800A61E0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800A64DC (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800A6C44 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800A6F84 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800A73CC (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800A8894 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int128 v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __int64 v10; // rdx
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  __m128i v15; // xmm1
  __m128i v17; // [rsp+30h] [rbp-20h] BYREF
  __int128 v18; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp+10h] BYREF

  v17 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v17);
  v6 = (__int128)*a3;
  v17 = *(__m128i *)&off_1802CDC68;
  v18 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v18,
    (__int128 *)v17.m128i_i8,
    0,
    (unsigned __int64 *)(a1 + 104));
  v7 = *a3;
  v18 = *(_OWORD *)&off_1802CDC58;
  v17 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v17,
    &v18,
    0,
    (_OWORD *)(a1 + 112));
  v19 = 0LL;
  v8 = *a3;
  v18 = *(_OWORD *)&off_1802CDCC8;
  v17 = v8;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
         a2,
         (__int64)&v17,
         &v18,
         0,
         &v19) )
  {
    *(_QWORD *)(a1 + 128) = 10000000 * v19;
  }
  v9 = *a3;
  LOBYTE(v19) = 0;
  v18 = *(_OWORD *)&off_1802CDC78;
  v17 = v9;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v17,
         &v18,
         1,
         &v19) )
  {
    LOBYTE(v10) = v19;
    *(_BYTE *)(a1 + 136) = *(_BYTE *)Microsoft::Diagnostics::TracePriority::_from_integral(&v19, v10);
  }
  v11 = *a3;
  v18 = *(_OWORD *)&off_1802CDC88;
  v17 = v11;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v17,
    &v18,
    1,
    (bool *)(a1 + 137));
  v12 = *a3;
  v18 = *(_OWORD *)&off_1802CDC98;
  v17 = v12;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v17,
    &v18,
    1,
    (bool *)(a1 + 138));
  v13 = *a3;
  v18 = *(_OWORD *)&off_1802CDCB8;
  v17 = v13;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v17,
    &v18,
    1,
    (bool *)(a1 + 139));
  v14 = *a3;
  v18 = *(_OWORD *)&off_1802CDCA8;
  v17 = v14;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v17,
    &v18,
    1,
    (unsigned __int64 *)(a1 + 144));
  v15 = *a3;
  v18 = *(_OWORD *)&off_1802CDCD8;
  v17 = v15;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           a2,
           (__int64)&v17,
           &v18,
           1,
           (_DWORD *)(a1 + 152));
}
