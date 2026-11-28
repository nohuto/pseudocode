/*
 * XREFs of ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CA860
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180121094 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18014A564 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014DE10 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18014DED8 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180151174 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AF710 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801CBC4C (-_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __int64 v7; // rdx
  __m128i v8; // xmm1
  bool v9; // zf
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // [rsp+30h] [rbp-20h] BYREF
  __m128i v14; // [rsp+40h] [rbp-10h] BYREF
  char v15; // [rsp+60h] [rbp+10h] BYREF

  v13 = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(a1, a2, (__int128 *)v13.m128i_i8);
  v6 = *a3;
  v15 = 0;
  v13 = *(__m128i *)&off_18029EB30;
  v14 = v6;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v14,
         &v13,
         1,
         &v15) )
  {
    LOBYTE(v7) = v15;
    *(_BYTE *)(a1 + 89) = *(_BYTE *)Microsoft::Diagnostics::ETWTriggerType::_from_integral(&v15, v7);
  }
  v8 = *a3;
  v14 = *(__m128i *)&off_18029EB00;
  v13 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v13,
    &v14,
    0,
    (_OWORD *)(a1 + 56));
  v9 = *(_BYTE *)(a1 + 89) == 1;
  v13 = *a3;
  if ( v9 )
  {
    v14 = *(__m128i *)&off_18029EB10;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, &v14, 0, a1 + 16);
  }
  else
  {
    v14 = *(__m128i *)&off_18029EB20;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (__int64)&v13,
      &v14,
      0,
      (_DWORD *)(a1 + 72));
    v10 = *a3;
    v14 = *(__m128i *)&off_18029EAD0;
    v13 = v10;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (__int64)&v13,
      &v14,
      0,
      (_DWORD *)(a1 + 76));
  }
  v11 = *a3;
  v14 = *(__m128i *)&off_18029EAE0;
  v13 = v11;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v13,
    &v14,
    1,
    a1 + 80);
  v12 = *a3;
  v14 = *(__m128i *)&off_18029EAF0;
  v13 = v12;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
    a2,
    (__int64)&v13,
    &v14,
    1,
    (_BYTE *)(a1 + 88));
  Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::ETWTriggerDef *)a1);
}
