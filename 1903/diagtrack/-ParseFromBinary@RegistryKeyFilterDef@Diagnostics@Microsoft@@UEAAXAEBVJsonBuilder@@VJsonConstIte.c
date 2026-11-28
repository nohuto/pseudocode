/*
 * XREFs of ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801702A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180121094 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180121138 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014DE10 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180151174 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180166190 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA?AV1234@K@Z @ 0x18016B95C (-_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA-AV1234@K@Z.c)
 *     ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18016DC80 (-DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstI.c)
 */

char __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v14; // [rsp+30h] [rbp-20h] BYREF
  __m128i v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+80h] [rbp+30h]

  v14 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v14);
  v16 = 0LL;
  v6 = *a3;
  v14 = *(__m128i *)&off_18029D700;
  v15 = v6;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
         a2,
         (__int64)&v15,
         &v14,
         0,
         (__int64)&v16) )
  {
    *(_QWORD *)(a1 + 56) = v16;
  }
  v7 = *a3;
  v15 = *(__m128i *)&off_18029D710;
  v14 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v14, &v15, 0, a1 + 64);
  v8 = *a3;
  v15 = *(__m128i *)&off_18029D6E0;
  v14 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v14, &v15, 0, a1 + 96);
  v9 = *a3;
  v15 = *(__m128i *)&off_18029D6F0;
  v14 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v14,
    &v15,
    0,
    (_DWORD *)(a1 + 128));
  LODWORD(v16) = 0;
  v10 = *a3;
  v15 = *(__m128i *)&off_18029D6D0;
  v14 = v10;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v14,
         &v15,
         0,
         &v16) )
  {
    LOBYTE(v17) = 1;
    HIDWORD(v17) = *Microsoft::Diagnostics::Filters::ComparisonOperator::_from_integral(
                      (__int64)&v16,
                      (unsigned int)v16);
    *(_QWORD *)(a1 + 132) = v17;
  }
  v11 = *a3;
  v15 = *(__m128i *)&off_18029D6B0;
  v14 = v11;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(a2, (__int64)&v14, &v15, (__int64 *)(a1 + 144));
  v12 = *a3;
  v15 = *(__m128i *)&off_18029D6C0;
  v14 = v12;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           a2,
           (__int64)&v14,
           &v15,
           0,
           (_BYTE *)(a1 + 160));
}
