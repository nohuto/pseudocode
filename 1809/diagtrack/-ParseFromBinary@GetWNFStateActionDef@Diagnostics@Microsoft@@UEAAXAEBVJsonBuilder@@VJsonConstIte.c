/*
 * XREFs of ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180240870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x18005682C (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180059364 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801037F0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180120D98 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013F340 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18014D258 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023F698 (-EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1802420B4 (-_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  int v6; // r15d
  JsonBuilder *v7; // rdi
  unsigned int Index; // esi
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // r11d
  __int64 v12; // r9
  __int64 v13; // r10
  unsigned int i; // ecx
  int v15; // eax
  char v16; // cl
  _BYTE *v17; // rdx
  unsigned __int32 v18; // xmm0_4
  __int64 v19; // rdi
  JsonBuilder *v20; // r9
  unsigned int v21; // r10d
  __int64 v22; // r11
  bool CanIterateOver; // r14
  int v24; // esi
  __int64 v25; // r11
  _DWORD *v26; // rdi
  JsonBuilder *v27; // r9
  unsigned int v28; // r10d
  int v29; // eax
  char v30; // cl
  __m128i v31; // xmm1
  int v32; // eax
  __m128i v33; // xmm1
  __m128i v34; // xmm1
  unsigned __int16 v35[8]; // [rsp+30h] [rbp-39h] BYREF
  __m128i v36; // [rsp+40h] [rbp-29h] BYREF
  JsonBuilder *v37[2]; // [rsp+50h] [rbp-19h] BYREF
  __m128i pExceptionObject; // [rsp+60h] [rbp-9h] BYREF
  int v39; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v36 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v36);
  v36.m128i_i64[0] = (__int64)L"tdh";
  v36.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)v37, (__int64)a3, (__int64)&v36);
  v6 = 0;
  if ( LODWORD(v37[1]) )
  {
    v7 = v37[0];
    if ( *(_BYTE *)(*(_QWORD *)v37[0] + 4LL * LODWORD(v37[1]) + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        269LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    Index = 0;
    if ( JsonBuilder::CanIterateOver(v37[0], (const struct JsonConstIterator *)v37) )
    {
      Index = JsonBuilder::NextIndex(v7, v11 + ((2 * (*(_DWORD *)(v10 + 4 * v9 + 4) & 0xFFFFFFu) + 15) >> 2));
      v6 = JsonBuilder::NextIndex(v7, *(_DWORD *)(v13 + 4 * v12 + 8));
    }
    for ( i = Index; i != v6; i = Index )
    {
      if ( JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v7 + 4LL * Index, v37)
        && (v15 = (int)v37[0], v37[0] < (JsonBuilder *)0x100000000LL) )
      {
        v16 = 1;
      }
      else
      {
        v15 = 0;
        v16 = 0;
      }
      if ( !v16 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          273LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        __debugbreak();
      }
      *(_DWORD *)v35 = v15;
      v17 = *(_BYTE **)(a1 + 120);
      if ( *(_BYTE **)(a1 + 128) == v17 )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
          (const void **)(a1 + 112),
          v17,
          v35);
      }
      else
      {
        *(_DWORD *)v17 = v15;
        *(_QWORD *)(a1 + 120) += 4LL;
      }
      Index = JsonBuilder::NextIndex(v7, Index);
    }
  }
  v36.m128i_i64[0] = (__int64)L"sns";
  v36.m128i_i64[1] = 3LL;
  *(_OWORD *)v37 = *(_OWORD *)JsonBuilder::find<>(a2, (__int64)&pExceptionObject, (__int64)a3, (__int64)&v36);
  v18 = _mm_srli_si128(*(__m128i *)v37, 8).m128i_u32[0];
  if ( !v18 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      280LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  v19 = *(_QWORD *)v37[0];
  if ( *(_BYTE *)(*(_QWORD *)v37[0] + 4LL * v18 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      281LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  CanIterateOver = JsonBuilder::CanIterateOver(v37[0], (const struct JsonConstIterator *)v37);
  if ( CanIterateOver )
    v21 = JsonBuilder::NextIndex(v20, v18 + ((2 * (*(_DWORD *)(v19 + 4 * v22 + 4) & 0xFFFFFFu) + 15) >> 2));
  v24 = 0;
  if ( CanIterateOver )
    v24 = JsonBuilder::NextIndex(v20, *(_DWORD *)(v19 + 4 * v22 + 8));
  v25 = 0LL;
  v26 = (_DWORD *)(a1 + 136);
  while ( v21 != v24 )
  {
    if ( v25 >= 2 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        285LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    if ( JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v20 + 4LL * v21, v37)
      && (v29 = (int)v37[0], v37[0] < (JsonBuilder *)0x100000000LL) )
    {
      v30 = 1;
    }
    else
    {
      v29 = 0;
      v30 = 0;
    }
    if ( !v30 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        288LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    *v26++ = v29;
    v21 = JsonBuilder::NextIndex(v27, v28);
  }
  v31 = *a3;
  v36 = *(__m128i *)&Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
  *(__m128i *)v37 = v31;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
         a2,
         (__int64)v37,
         &v36,
         1,
         &pExceptionObject) )
  {
    LOBYTE(v39) = 1;
    v32 = v39;
    *(__m128i *)(a1 + 144) = pExceptionObject;
    *(_DWORD *)(a1 + 160) = v32;
  }
  v33 = *a3;
  pExceptionObject = *(__m128i *)&off_180271FE0;
  v36 = v33;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v36, &pExceptionObject, 1, a1 + 168);
  v34 = *a3;
  v35[0] = 0;
  pExceptionObject = *(__m128i *)&off_180271FC0;
  v36 = v34;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
    a2,
    (__int64)&v36,
    &pExceptionObject,
    1,
    v35);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ExplicitScopeType::_from_value_loop(&v36, v35[0], 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v35[0]) = 1;
    v35[1] = word_1802D811C[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v35[0]) = 0;
    v35[1] = 0;
  }
  if ( !LOBYTE(v35[0]) )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ExplicitScopeType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *(_WORD *)(a1 + 200) = v35[1];
  Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetWNFStateActionDef *)a1);
}
