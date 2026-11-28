/*
 * XREFs of ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801520A0
 * Callers:
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x1801329B0 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x18005682C (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180059364 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180103088 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x18010312C (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801037F0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180120D98 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18013D318 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18014B278 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x18014D0C4 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014D190 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18014D258 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x18014F0B0 (-DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1801564B4 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ?_from_integral@MatchBehavior@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18015775C (-_from_integral@MatchBehavior@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@SelfDiagnosisType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801577E4 (-_from_integral@SelfDiagnosisType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x18015786C (-_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA-AU-$optional@VCategoryIdType@Di.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1801EF66C (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v3; // xmm1
  __int64 v5; // rbx
  _QWORD *v8; // rax
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  __m128i v15; // xmm1
  __m128i v16; // xmm1
  __m128i v17; // xmm1
  __int64 v18; // rdx
  __m128i v19; // xmm1
  __m128i v20; // xmm1
  __m128i v21; // xmm1
  __m128i v22; // xmm1
  int v23; // ecx
  __m128i v24; // xmm1
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int128 v31; // xmm6
  unsigned int v32; // eax
  __int64 v33; // rbx
  __int128 v34; // xmm6
  __int128 v35; // xmm6
  __int64 v36; // rdx
  JsonBuilder *v37; // rbx
  unsigned int Index; // r15d
  __int64 v39; // r9
  __int64 v40; // r10
  int v41; // r11d
  bool CanIterateOver; // r12
  unsigned int v43; // r13d
  unsigned int i; // ecx
  __int32 v45; // ecx
  char v46; // al
  _BYTE *v47; // rdx
  __m128i v48; // xmm1
  __m128i v49; // xmm1
  __m128i v50; // xmm1
  __m128i v51; // xmm1
  __m128i v52; // xmm1
  JsonBuilder *v54[2]; // [rsp+38h] [rbp-39h] BYREF
  __m128i v55; // [rsp+48h] [rbp-29h] BYREF
  __m128i pExceptionObject[2]; // [rsp+58h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v3 = *a3;
  v5 = a1 + 20;
  *(_OWORD *)v54 = *(_OWORD *)&off_18026FD10;
  v55 = v3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    0,
    (_OWORD *)(a1 + 20));
  v8 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(pExceptionObject, v5, 1u);
  std::wstring::operator=((_OWORD *)(a1 + 40), (__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
  v9 = *a3;
  *(_OWORD *)v54 = *(_OWORD *)&off_1802703E0;
  v55 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    1,
    (_DWORD *)(a1 + 16));
  v10 = *a3;
  *(_OWORD *)v54 = *(_OWORD *)&off_1802703C0;
  v55 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v55, (__m128i *)v54, 0, a1 + 72);
  v11 = *a3;
  *(_OWORD *)v54 = *(_OWORD *)&off_1802703D0;
  v55 = v11;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    1,
    (_DWORD *)(a1 + 408));
  v12 = *a3;
  *(_OWORD *)v54 = *(_OWORD *)&off_1802703A0;
  v55 = v12;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    1,
    (_DWORD *)(a1 + 412));
  v13 = *a3;
  *(_OWORD *)v54 = *(_OWORD *)&off_1802703B0;
  v55 = v13;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    1,
    (_DWORD *)(a1 + 416));
  *(_OWORD *)v54 = *(_OWORD *)&off_180270380;
  v55 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    1,
    (_DWORD *)(a1 + 420));
  v14 = *a3;
  *(_OWORD *)v54 = *(_OWORD *)&off_180270390;
  v55 = v14;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    1,
    (_DWORD *)(a1 + 424));
  v15 = *a3;
  *(_OWORD *)v54 = *(_OWORD *)&off_180270360;
  v55 = v15;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    1,
    (_BYTE *)(a1 + 428));
  v16 = *a3;
  *(_OWORD *)v54 = *(_OWORD *)&off_180270370;
  v55 = v16;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v55,
    (__m128i *)v54,
    1,
    (_BYTE *)(a1 + 429));
  v17 = *a3;
  v55.m128i_i8[0] = 0;
  *(_OWORD *)v54 = *(_OWORD *)&off_180270350;
  pExceptionObject[0] = v17;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)pExceptionObject,
         (__m128i *)v54,
         1,
         &v55) )
  {
    LOBYTE(v18) = v55.m128i_i8[0];
    *(_BYTE *)(a1 + 430) = *(_BYTE *)Microsoft::Diagnostics::MatchBehavior::_from_integral(&v55, v18);
  }
  v19 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_180270330;
  *(__m128i *)v54 = v19;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
    a2,
    (__int64)v54,
    pExceptionObject,
    1,
    (_BYTE *)(a1 + 431));
  v20 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_180270340;
  *(__m128i *)v54 = v20;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v54, pExceptionObject, 1, a1 + 104);
  v21 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_180270310;
  *(__m128i *)v54 = v21;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v54, pExceptionObject, 1, a1 + 136);
  v22 = *a3;
  v55.m128i_i16[0] = 0;
  pExceptionObject[0] = *(__m128i *)&off_180270320;
  *(__m128i *)v54 = v22;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
         a2,
         (__int64)v54,
         pExceptionObject,
         1,
         &v55) )
  {
    v23 = *(_DWORD *)Microsoft::Diagnostics::CategoryIdType::_from_integral_nothrow(&v55, v55.m128i_u16[0]);
    if ( !(_BYTE)v23 )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)pExceptionObject,
        "CategoryIdType::_from_integral: invalid argument");
      throw (std::runtime_error *)pExceptionObject;
    }
    *(_WORD *)(a1 + 240) = HIWORD(v23);
  }
  v24 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_180270300;
  *(__m128i *)v54 = v24;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)v54,
    pExceptionObject,
    1,
    a1 + 168);
  LOBYTE(v25) = -3;
  v27 = Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(v26, v25);
  v55.m128i_i64[1] = 3LL;
  v28 = 80LL * v27 + a1 + 248;
  v55.m128i_i64[0] = (__int64)L"cep";
  JsonBuilder::find<>(a2, (__int64)v54, (__int64)a3, (__int64)&v55);
  if ( LODWORD(v54[1]) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v54[0] + 4LL * LODWORD(v54[1]) + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        135LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    v31 = *(_OWORD *)v54;
    pExceptionObject[0] = *(__m128i *)&off_1802702F0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v54, pExceptionObject, 1, v28);
    *(_OWORD *)v54 = v31;
    pExceptionObject[0] = *(__m128i *)&off_1802702C0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v54, pExceptionObject, 1, v28 + 32);
    *(_OWORD *)v54 = v31;
    pExceptionObject[0] = *(__m128i *)&off_1802702D0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
      a2,
      (__int64)v54,
      pExceptionObject,
      1,
      (_DWORD *)(v28 + 64));
    *(_OWORD *)v54 = v31;
    pExceptionObject[0] = *(__m128i *)&off_1802702A0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (__int64)v54,
      pExceptionObject,
      1,
      (_DWORD *)(v28 + 68));
    *(_OWORD *)v54 = v31;
    pExceptionObject[0] = *(__m128i *)&off_1802702B0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (__int64)v54,
      pExceptionObject,
      1,
      (_DWORD *)(v28 + 72));
    *(_OWORD *)v54 = v31;
    pExceptionObject[0] = *(__m128i *)&off_180270280;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      a2,
      (__int64)v54,
      pExceptionObject,
      1,
      (_BYTE *)(v28 + 76));
  }
  LOBYTE(v29) = -4;
  v32 = Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(v30, v29);
  v55.m128i_i64[1] = 3LL;
  v33 = 80LL * v32 + a1 + 248;
  v55.m128i_i64[0] = (__int64)L"fep";
  JsonBuilder::find<>(a2, (__int64)v54, (__int64)a3, (__int64)&v55);
  if ( LODWORD(v54[1]) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v54[0] + 4LL * LODWORD(v54[1]) + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        153LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    v34 = *(_OWORD *)v54;
    pExceptionObject[0] = *(__m128i *)&off_1802702F0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v54, pExceptionObject, 1, v33);
    *(_OWORD *)v54 = v34;
    pExceptionObject[0] = *(__m128i *)&off_1802702C0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v54, pExceptionObject, 1, v33 + 32);
    *(_OWORD *)v54 = v34;
    pExceptionObject[0] = *(__m128i *)&off_1802702D0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
      a2,
      (__int64)v54,
      pExceptionObject,
      1,
      (_DWORD *)(v33 + 64));
    *(_OWORD *)v54 = v34;
    pExceptionObject[0] = *(__m128i *)&off_1802702A0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (__int64)v54,
      pExceptionObject,
      1,
      (_DWORD *)(v33 + 68));
    *(_OWORD *)v54 = v34;
    pExceptionObject[0] = *(__m128i *)&off_1802702B0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (__int64)v54,
      pExceptionObject,
      1,
      (_DWORD *)(v33 + 72));
    *(_OWORD *)v54 = v34;
    pExceptionObject[0] = *(__m128i *)&off_180270280;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      a2,
      (__int64)v54,
      pExceptionObject,
      1,
      (_BYTE *)(v33 + 76));
  }
  v55.m128i_i64[0] = (__int64)L"ai";
  v55.m128i_i64[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)v54, (__int64)a3, (__int64)&v55);
  if ( LODWORD(v54[1]) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v54[0] + 4LL * LODWORD(v54[1]) + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        170LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    v35 = *(_OWORD *)v54;
    pExceptionObject[0] = *(__m128i *)&off_180270250;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
      a2,
      (__int64)v54,
      (_WORD *)(a1 + 432),
      pExceptionObject,
      0);
    *(_OWORD *)v54 = v35;
    pExceptionObject[0] = *(__m128i *)&off_180270260;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      a2,
      (__int64)v54,
      pExceptionObject,
      0,
      (_BYTE *)(a1 + 448));
    *(_OWORD *)v54 = v35;
    pExceptionObject[0] = *(__m128i *)&off_180270230;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      a2,
      (__int64)v54,
      pExceptionObject,
      0,
      (_BYTE *)(a1 + 449));
    *(_OWORD *)v54 = v35;
    pExceptionObject[0] = *(__m128i *)&off_180270240;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      a2,
      (__int64)v54,
      pExceptionObject,
      0,
      (_BYTE *)(a1 + 451));
  }
  v54[0] = (JsonBuilder *)L"sdt";
  v54[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v55, (__int64)a3, (__int64)v54);
  if ( v55.m128i_i32[2] )
  {
    if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                             *(_QWORD *)v55.m128i_i64[0] + 4LL * v55.m128i_u32[2],
                             &v55)
      || v55.m128i_i64[0] >= 0x100uLL )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        185LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    LOBYTE(v36) = v55.m128i_i8[0];
    *(_BYTE *)(a1 + 456) = *(_BYTE *)Microsoft::Diagnostics::SelfDiagnosisType::_from_integral(&v55, v36);
    v55.m128i_i64[0] = (__int64)L"sde";
    v55.m128i_i64[1] = 3LL;
    JsonBuilder::find<>(a2, (__int64)v54, (__int64)a3, (__int64)&v55);
    if ( !LODWORD(v54[1]) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        189LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    v37 = v54[0];
    if ( *(_BYTE *)(*(_QWORD *)v54[0] + 4LL * LODWORD(v54[1]) + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        190LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    Index = 0;
    CanIterateOver = JsonBuilder::CanIterateOver(v54[0], (const struct JsonConstIterator *)v54);
    if ( CanIterateOver )
      Index = JsonBuilder::NextIndex(v37, v41 + ((2 * (*(_DWORD *)(v40 + 4 * v39 + 4) & 0xFFFFFFu) + 15) >> 2));
    v43 = 0;
    if ( CanIterateOver )
      v43 = JsonBuilder::NextIndex(v37, *(_DWORD *)(v40 + 4 * v39 + 8));
    for ( i = Index; i != v43; i = Index )
    {
      if ( (unsigned __int8)JsonImplementType<__int64>::ConvertTo(*(_QWORD *)v37 + 4LL * Index, v54)
        && (v45 = (__int32)v54[0], (unsigned __int64)v54[0] + 0x80000000 <= 0xFFFFFFFF) )
      {
        v46 = 1;
      }
      else
      {
        v45 = 0;
        v46 = 0;
      }
      v55.m128i_i32[0] = v45;
      if ( !v46 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          194LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x8007064ALL);
        __debugbreak();
      }
      v47 = *(_BYTE **)(a1 + 472);
      if ( *(_BYTE **)(a1 + 480) == v47 )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
          (const void **)(a1 + 464),
          v47,
          &v55);
      }
      else
      {
        *(_DWORD *)v47 = v45;
        *(_QWORD *)(a1 + 472) += 4LL;
      }
      Index = JsonBuilder::NextIndex(v37, Index);
    }
  }
  v48 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_180270200;
  *(__m128i *)v54 = v48;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (__int64)v54,
    (char **)(a1 + 520),
    pExceptionObject,
    1);
  v49 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_180270210;
  *(__m128i *)v54 = v49;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (__int64)v54,
    (char **)(a1 + 544),
    pExceptionObject,
    1);
  v50 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_1802701E0;
  *(__m128i *)v54 = v50;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (__int64)v54,
    (char **)(a1 + 568),
    pExceptionObject,
    1);
  v51 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_1802701F0;
  *(__m128i *)v54 = v51;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
    a2,
    (__int64)v54,
    (_WORD *)(a1 + 504),
    pExceptionObject,
    0);
  v52 = *a3;
  pExceptionObject[0] = *(__m128i *)&off_1802701D0;
  *(__m128i *)v54 = v52;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
           a2,
           (__int64)v54,
           (_WORD *)(a1 + 488),
           pExceptionObject,
           1);
}
