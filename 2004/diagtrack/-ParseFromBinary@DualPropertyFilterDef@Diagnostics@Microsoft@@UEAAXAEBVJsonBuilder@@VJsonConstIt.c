/*
 * XREFs of ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180096B50
 * Callers:
 *     <none>
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800130C0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18005F734 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180093E30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x18009567C (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800973A0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180097730 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180097D90 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180098608 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180098680 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rdx
  unsigned __int32 Impl; // eax
  unsigned __int32 v8; // esi
  __m128i v9; // xmm7
  unsigned int v10; // eax
  int v11; // r9d
  unsigned int v12; // eax
  __int64 v13; // rdx
  IMAGE_DOS_HEADER *v14; // r9
  __int64 v15; // rcx
  unsigned __int64 Unchecked; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned int v20; // esi
  __m128i v21; // xmm7
  unsigned int v22; // eax
  int v23; // r9d
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // r9d
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __m128i v30; // xmm0
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  char v37; // r9
  bool v38; // al
  __int64 v39; // rcx
  char v40; // r9
  bool v41; // al
  double v42; // xmm0_8
  unsigned __int64 v43; // rcx
  double v44; // xmm0_8
  unsigned __int64 v45; // rcx
  double v46; // xmm0_8
  unsigned __int64 v47; // rcx
  __m128i v48; // [rsp+38h] [rbp-39h] BYREF
  __m128i pExceptionObject; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v51; // [rsp+E0h] [rbp+6Fh]

  pExceptionObject = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &pExceptionObject);
  v48.m128i_i64[0] = (__int64)L"ltg";
  v48.m128i_i64[1] = 3LL;
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  v6 = a3->m128i_u32[2];
  pExceptionObject.m128i_i64[0] = (__int64)a2;
  Impl = JsonBuilder::FindImpl(a2, v6, &v48);
  v8 = Impl;
  pExceptionObject.m128i_i32[2] = Impl;
  if ( !Impl )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      448LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*a2 + 4LL * Impl + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      449LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v9 = pExceptionObject;
  v48 = *(__m128i *)&off_1802CE580;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&pExceptionObject,
    (unsigned int)&v48,
    0,
    a1 + 72);
  pExceptionObject.m128i_i64[0] = (__int64)L"str";
  pExceptionObject.m128i_i64[1] = 3LL;
  v10 = JsonBuilder::FindImpl(a2, v8, &pExceptionObject);
  if ( v10 )
  {
    v36 = *a2 + 4LL * v10;
    v37 = *(_BYTE *)(v36 + 7);
    v38 = v37 == -7 && JsonImplementType<bool>::GetUnchecked(v36);
    *(_BYTE *)(a1 + 57) = v38;
    if ( v37 != -7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        802LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
  }
  pExceptionObject = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)&pExceptionObject, a1 + 168);
  LOBYTE(v11) = 1;
  v48 = v9;
  pExceptionObject = *(__m128i *)&off_1802CE590;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v48,
    (unsigned int)&pExceptionObject,
    v11,
    a1 + 104);
  pExceptionObject.m128i_i64[0] = (__int64)L"mo";
  pExceptionObject.m128i_i64[1] = 2LL;
  v12 = JsonBuilder::FindImpl(a2, v8, &pExceptionObject);
  v14 = &_ImageBase;
  if ( !v12 )
    goto LABEL_15;
  v15 = *a2 + 4LL * v12;
  if ( *(unsigned __int8 *)(v15 + 7) != 246 )
  {
    if ( *(unsigned __int8 *)(v15 + 7) == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v15, v13, 0x100000000LL);
      if ( Unchecked < 0x8000000000000000uLL )
        goto LABEL_9;
    }
    else if ( *(unsigned __int8 *)(v15 + 7) == 248 )
    {
      v42 = JsonImplementType<double>::GetUnchecked(v15, v13, 0x100000000LL);
      if ( v42 >= 0.0 && v42 < 1.844674407370955e19 )
      {
        v43 = 0LL;
        if ( v42 >= 9.223372036854776e18 )
        {
          v42 = v42 - 9.223372036854776e18;
          if ( v42 < 9.223372036854776e18 )
            v43 = 0x8000000000000000uLL;
        }
        Unchecked = v43 + (unsigned int)(int)v42;
        goto LABEL_9;
      }
    }
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v15);
LABEL_9:
  if ( Unchecked >= v17 )
    goto LABEL_10;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                   &v48,
                                   (unsigned int)Unchecked,
                                   0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v51) = 1;
    HIDWORD(v51) = *(_DWORD *)&v14[47704].e_res[2 * pExceptionObject.m128i_i64[1] + 2];
  }
  else
  {
    HIDWORD(v51) = 0;
    LOBYTE(v51) = 0;
  }
  if ( !(_BYTE)v51 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "MathOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  LOBYTE(v51) = 1;
  *(_QWORD *)(a1 + 60) = v51;
LABEL_15:
  LOBYTE(v14) = 1;
  v48 = v9;
  pExceptionObject = *(__m128i *)&off_1802CE550;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v48,
    (unsigned int)&pExceptionObject,
    (_DWORD)v14,
    a1 + 136);
  pExceptionObject.m128i_i64[0] = (__int64)L"rtg";
  pExceptionObject.m128i_i64[1] = 3LL;
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  v18 = a3->m128i_u32[2];
  v48.m128i_i64[0] = (__int64)a2;
  v19 = JsonBuilder::FindImpl(a2, v18, &pExceptionObject);
  v20 = v19;
  v48.m128i_i32[2] = v19;
  if ( !v19 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      468LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*a2 + 4LL * v19 + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      469LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v21 = v48;
  pExceptionObject = *(__m128i *)&off_1802CE580;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v48,
    (unsigned int)&pExceptionObject,
    0,
    a1 + 216);
  pExceptionObject.m128i_i64[0] = (__int64)L"str";
  pExceptionObject.m128i_i64[1] = 3LL;
  v22 = JsonBuilder::FindImpl(a2, v20, &pExceptionObject);
  if ( v22 )
  {
    v39 = *a2 + 4LL * v22;
    v40 = *(_BYTE *)(v39 + 7);
    v41 = v40 == -7 && JsonImplementType<bool>::GetUnchecked(v39);
    *(_BYTE *)(a1 + 201) = v41;
    if ( v40 != -7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        802LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
  }
  pExceptionObject = v21;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)&pExceptionObject, a1 + 312);
  LOBYTE(v23) = 1;
  v48 = v21;
  pExceptionObject = *(__m128i *)&off_1802CE590;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v48,
    (unsigned int)&pExceptionObject,
    v23,
    a1 + 248);
  pExceptionObject.m128i_i64[0] = (__int64)L"mo";
  pExceptionObject.m128i_i64[1] = 2LL;
  v24 = JsonBuilder::FindImpl(a2, v20, &pExceptionObject);
  if ( !v24 )
    goto LABEL_29;
  v28 = *a2 + 4LL * v24;
  if ( *(unsigned __int8 *)(v28 + 7) != 246 )
  {
    if ( *(unsigned __int8 *)(v28 + 7) == 247 )
    {
      v29 = JsonImplementType<__int64>::GetUnchecked(v28, v25, v26);
      if ( v29 < 0x8000000000000000uLL )
        goto LABEL_23;
    }
    else if ( *(unsigned __int8 *)(v28 + 7) == 248 )
    {
      v44 = JsonImplementType<double>::GetUnchecked(v28, v25, v26);
      if ( v44 >= 0.0 && v44 < 1.844674407370955e19 )
      {
        v45 = 0LL;
        if ( v44 >= 9.223372036854776e18 )
        {
          v44 = v44 - 9.223372036854776e18;
          if ( v44 < 9.223372036854776e18 )
            v45 = 0x8000000000000000uLL;
        }
        v29 = v45 + (unsigned int)(int)v44;
        goto LABEL_23;
      }
    }
LABEL_24:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v29 = JsonImplementType<unsigned __int64>::GetUnchecked(v28);
LABEL_23:
  if ( v29 >= 0x100000000LL )
    goto LABEL_24;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                   &v48,
                                   (unsigned int)v29,
                                   0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v51) = 1;
    HIDWORD(v51) = dword_1802E9620[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    HIDWORD(v51) = 0;
    LOBYTE(v51) = 0;
  }
  if ( !(_BYTE)v51 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "MathOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  LOBYTE(v51) = 1;
  *(_QWORD *)(a1 + 204) = v51;
LABEL_29:
  LOBYTE(v27) = 1;
  v48 = v21;
  pExceptionObject = *(__m128i *)&off_1802CE550;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v48,
    (unsigned int)&pExceptionObject,
    v27,
    a1 + 280);
  v30 = *a3;
  pExceptionObject.m128i_i64[0] = (__int64)L"op";
  v48 = v30;
  pExceptionObject.m128i_i64[1] = 2LL;
  if ( (__int64 *)v30.m128i_i64[0] != a2 )
    __int2c();
  v31 = JsonBuilder::FindImpl(a2, v48.m128i_u32[2], &pExceptionObject);
  if ( !v31 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v34 = *a2 + 4LL * v31;
  if ( *(unsigned __int8 *)(v34 + 7) == 246 )
  {
    v35 = JsonImplementType<unsigned __int64>::GetUnchecked(v34);
    goto LABEL_34;
  }
  if ( *(unsigned __int8 *)(v34 + 7) == 247 )
  {
    v35 = JsonImplementType<__int64>::GetUnchecked(v34, v32, v33);
    if ( v35 >= 0x8000000000000000uLL )
      goto LABEL_35;
  }
  else
  {
    if ( *(unsigned __int8 *)(v34 + 7) != 248
      || (v46 = JsonImplementType<double>::GetUnchecked(v34, v32, v33), v46 < 0.0)
      || v46 >= 1.844674407370955e19 )
    {
LABEL_35:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        802LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v47 = 0LL;
    if ( v46 >= 9.223372036854776e18 )
    {
      v46 = v46 - 9.223372036854776e18;
      if ( v46 < 9.223372036854776e18 )
        v47 = 0x8000000000000000uLL;
    }
    v35 = v47 + (unsigned int)(int)v46;
  }
LABEL_34:
  if ( v35 >= 0x100000000LL )
    goto LABEL_35;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                                   &v48,
                                   (unsigned int)v35,
                                   0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v51) = 1;
    HIDWORD(v51) = dword_1802E95E0[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    HIDWORD(v51) = 0;
    LOBYTE(v51) = 0;
  }
  if ( !(_BYTE)v51 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  LOBYTE(v51) = 1;
  *(_QWORD *)(a1 + 192) = v51;
  Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::DualPropertyFilterDef *)a1);
}
