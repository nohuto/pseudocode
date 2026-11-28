/*
 * XREFs of ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180261A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180071C3C (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1800C9C08 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180120EF8 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18014DED8 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180151174 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180164E10 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F76BC (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7750 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F7C40 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802607C4 (-EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180263368 (-_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  JsonBuilder *v6; // rdi
  unsigned int Index; // esi
  __int64 v8; // r9
  __int64 v9; // r10
  int v10; // r11d
  bool CanIterateOver; // r14
  int v12; // r15d
  unsigned int i; // ecx
  unsigned int v14; // eax
  char v15; // cl
  int v16; // r8d
  _BYTE *v17; // rdx
  unsigned __int32 v18; // xmm0_4
  __int64 v19; // rdi
  JsonBuilder *v20; // r9
  unsigned int v21; // r10d
  __int64 v22; // r11
  bool v23; // r14
  int v24; // r15d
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
  unsigned int v35[4]; // [rsp+30h] [rbp-39h] BYREF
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
  if ( LODWORD(v37[1]) )
  {
    v6 = v37[0];
    if ( *(_BYTE *)(*(_QWORD *)v37[0] + 4LL * LODWORD(v37[1]) + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        266LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    Index = 0;
    CanIterateOver = JsonBuilder::CanIterateOver(v37[0], (const struct JsonConstIterator *)v37);
    if ( CanIterateOver )
      Index = JsonBuilder::NextIndex(v6, v10 + ((2 * (*(_DWORD *)(v9 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2));
    v12 = 0;
    if ( CanIterateOver )
      v12 = JsonBuilder::NextIndex(v6, *(_DWORD *)(v9 + 4 * v8 + 8));
    for ( i = Index; i != v12; i = Index )
    {
      if ( JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * Index, v37)
        && (v14 = (unsigned int)v37[0], v37[0] < (JsonBuilder *)0x100000000LL) )
      {
        v15 = 0;
        v16 = (int)v37[0];
      }
      else
      {
        v14 = 0;
        v15 = 1;
        v16 = 0;
      }
      if ( v15 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          270LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52502LL);
        __debugbreak();
      }
      v35[0] = v14;
      v17 = *(_BYTE **)(a1 + 120);
      if ( *(_BYTE **)(a1 + 128) == v17 )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((void **)(a1 + 112), v17, v35);
      }
      else
      {
        *(_DWORD *)v17 = v16;
        *(_QWORD *)(a1 + 120) += 4LL;
      }
      Index = JsonBuilder::NextIndex(v6, Index);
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
      277LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v19 = *(_QWORD *)v37[0];
  if ( *(_BYTE *)(*(_QWORD *)v37[0] + 4LL * v18 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      278LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v23 = JsonBuilder::CanIterateOver(v37[0], (const struct JsonConstIterator *)v37);
  if ( v23 )
    v21 = JsonBuilder::NextIndex(v20, v18 + ((2 * (*(_DWORD *)(v19 + 4 * v22 + 4) & 0xFFFFFFu) + 15) >> 2));
  v24 = 0;
  if ( v23 )
    v24 = JsonBuilder::NextIndex(v20, *(_DWORD *)(v19 + 4 * v22 + 8));
  v25 = 0LL;
  v26 = (_DWORD *)(a1 + 136);
  while ( v21 != v24 )
  {
    if ( v25 >= 2 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        282LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    if ( JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v20 + 4LL * v21, v37)
      && (v29 = (int)v37[0], v37[0] < (JsonBuilder *)0x100000000LL) )
    {
      v30 = 0;
    }
    else
    {
      v29 = 0;
      v30 = 1;
    }
    if ( v30 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        285LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    *v26++ = v29;
    v21 = JsonBuilder::NextIndex(v27, v28);
  }
  v31 = *a3;
  v36 = *(__m128i *)&off_18029FE60;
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
  pExceptionObject = *(__m128i *)&off_18029FE50;
  v36 = v33;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v36, &pExceptionObject, 1, a1 + 168);
  v34 = *a3;
  LOWORD(v35[0]) = 0;
  pExceptionObject = *(__m128i *)&off_18029FE40;
  v36 = v34;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
    a2,
    (__int64)&v36,
    &pExceptionObject,
    1,
    v35);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ExplicitScopeType::_from_value_loop(&v36, LOWORD(v35[0]), 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v35[0]) = 1;
    HIWORD(v35[0]) = word_18030C354[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v35[0]) = 0;
    HIWORD(v35[0]) = 0;
  }
  if ( !LOBYTE(v35[0]) )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ExplicitScopeType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *(_WORD *)(a1 + 200) = HIWORD(v35[0]);
  Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetWNFStateActionDef *)a1);
}
