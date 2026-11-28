/*
 * XREFs of ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180168FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180121138 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014DE10 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180151174 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18015C0FC (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180166190 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA?AV1234@K@Z @ 0x18016B95C (-_from_integral@ComparisonOperator@Filters@Diagnostics@Microsoft@@SA-AV1234@K@Z.c)
 *     ?_from_integral@MathOperator@Filters@Diagnostics@Microsoft@@SA?AV1234@K@Z @ 0x18016B9E8 (-_from_integral@MathOperator@Filters@Diagnostics@Microsoft@@SA-AV1234@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm6
  __m128i v7; // xmm6
  __m128i v8; // xmm1
  __m128i v9; // [rsp+30h] [rbp-30h] BYREF
  __m128i v10; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v12; // [rsp+88h] [rbp+28h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h]

  v10 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v10);
  v10.m128i_i64[0] = (__int64)L"ltg";
  v10.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v9, (__int64)a3, (__int64)&v10);
  if ( !v9.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      448LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*(_QWORD *)v9.m128i_i64[0] + 4LL * v9.m128i_u32[2] + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      449LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v6 = v9;
  v10 = *(__m128i *)&off_18029D410;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v10, 0, a1 + 72);
  v9 = v6;
  v10 = *(__m128i *)&off_18029D3F0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v9,
    &v10,
    1,
    (_BYTE *)(a1 + 57));
  v10 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)&v10, a1 + 168);
  v9 = v6;
  v10 = *(__m128i *)&off_18029D3D0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v10, 1, a1 + 104);
  v12 = 0;
  v9 = v6;
  v10 = *(__m128i *)&off_18029D3E0;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v9,
         &v10,
         1,
         &v12) )
  {
    LOBYTE(v13) = 1;
    HIDWORD(v13) = *(_DWORD *)Microsoft::Diagnostics::Filters::MathOperator::_from_integral(&v12, v12);
    *(_QWORD *)(a1 + 60) = v13;
  }
  v9 = v6;
  v10 = *(__m128i *)&off_18029D3C0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v10, 1, a1 + 136);
  v10.m128i_i64[0] = (__int64)L"rtg";
  v10.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v9, (__int64)a3, (__int64)&v10);
  if ( !v9.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      468LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*(_QWORD *)v9.m128i_i64[0] + 4LL * v9.m128i_u32[2] + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      469LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v7 = v9;
  v10 = *(__m128i *)&off_18029D410;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v10, 0, a1 + 216);
  v9 = v7;
  v10 = *(__m128i *)&off_18029D3F0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v9,
    &v10,
    1,
    (_BYTE *)(a1 + 201));
  v10 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)&v10, a1 + 312);
  v9 = v7;
  v10 = *(__m128i *)&off_18029D3D0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v10, 1, a1 + 248);
  v12 = 0;
  v9 = v7;
  v10 = *(__m128i *)&off_18029D3E0;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v9,
         &v10,
         1,
         &v12) )
  {
    LOBYTE(v13) = 1;
    HIDWORD(v13) = *(_DWORD *)Microsoft::Diagnostics::Filters::MathOperator::_from_integral(&v12, v12);
    *(_QWORD *)(a1 + 204) = v13;
  }
  v9 = v7;
  v10 = *(__m128i *)&off_18029D3C0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v9, &v10, 1, a1 + 280);
  v12 = 0;
  v8 = *a3;
  v10 = *(__m128i *)&off_18029D3B0;
  v9 = v8;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v9,
         &v10,
         0,
         &v12) )
  {
    LOBYTE(v13) = 1;
    HIDWORD(v13) = *(_DWORD *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_integral(&v12, v12);
    *(_QWORD *)(a1 + 192) = v13;
  }
  Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::DualPropertyFilterDef *)a1);
}
