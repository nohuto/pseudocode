/*
 * XREFs of ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A42A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18007EBE4 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A1580 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A2DCC (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A4AF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A4E80 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800A54E0 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800A5D58 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800A5DD0 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800A6AB8 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800F89A0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180132168 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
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
  IMAGE_DOS_HEADER *v13; // r9
  __int64 v14; // rcx
  unsigned __int64 Unchecked; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // esi
  __m128i v20; // xmm7
  unsigned int v21; // eax
  int v22; // r9d
  unsigned int v23; // eax
  int v24; // r9d
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __m128i v27; // xmm0
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  char v32; // r9
  bool v33; // al
  __int64 v34; // rcx
  char v35; // r9
  bool v36; // al
  double v37; // xmm0_8
  unsigned __int64 v38; // rcx
  double v39; // xmm0_8
  unsigned __int64 v40; // rcx
  double v41; // xmm0_8
  unsigned __int64 v42; // rcx
  __m128i v43; // [rsp+38h] [rbp-39h] BYREF
  __m128i pExceptionObject; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v46; // [rsp+E0h] [rbp+6Fh]

  pExceptionObject = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &pExceptionObject);
  v43.m128i_i64[0] = (__int64)L"ltg";
  v43.m128i_i64[1] = 3LL;
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  v6 = a3->m128i_u32[2];
  pExceptionObject.m128i_i64[0] = (__int64)a2;
  Impl = JsonBuilder::FindImpl(a2, v6, &v43);
  v8 = Impl;
  pExceptionObject.m128i_i32[2] = Impl;
  if ( !Impl )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*a2 + 4LL * Impl + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v9 = pExceptionObject;
  v43 = *(__m128i *)&off_1802CD978;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&pExceptionObject,
    (unsigned int)&v43,
    0,
    a1 + 72);
  pExceptionObject.m128i_i64[0] = (__int64)L"str";
  pExceptionObject.m128i_i64[1] = 3LL;
  v10 = JsonBuilder::FindImpl(a2, v8, &pExceptionObject);
  if ( v10 )
  {
    v31 = *a2 + 4LL * v10;
    v32 = *(_BYTE *)(v31 + 7);
    v33 = v32 == -7 && JsonImplementType<bool>::GetUnchecked(v31);
    *(_BYTE *)(a1 + 57) = v33;
    if ( v32 != -7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x322,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
  }
  pExceptionObject = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)&pExceptionObject, a1 + 168);
  LOBYTE(v11) = 1;
  v43 = v9;
  pExceptionObject = *(__m128i *)&off_1802CD988;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v43,
    (unsigned int)&pExceptionObject,
    v11,
    a1 + 104);
  pExceptionObject.m128i_i64[0] = (__int64)L"mo";
  pExceptionObject.m128i_i64[1] = 2LL;
  v12 = JsonBuilder::FindImpl(a2, v8, &pExceptionObject);
  v13 = &_ImageBase;
  if ( !v12 )
    goto LABEL_15;
  v14 = *a2 + 4LL * v12;
  if ( *(unsigned __int8 *)(v14 + 7) != 246 )
  {
    if ( *(unsigned __int8 *)(v14 + 7) == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
      if ( Unchecked < 0x8000000000000000uLL )
        goto LABEL_9;
    }
    else if ( *(unsigned __int8 *)(v14 + 7) == 248 )
    {
      v37 = JsonImplementType<double>::GetUnchecked(v14);
      if ( v37 >= 0.0 && v37 < 1.844674407370955e19 )
      {
        v38 = 0LL;
        if ( v37 >= 9.223372036854776e18 )
        {
          v37 = v37 - 9.223372036854776e18;
          if ( v37 < 9.223372036854776e18 )
            v38 = 0x8000000000000000uLL;
        }
        Unchecked = v38 + (unsigned int)(int)v37;
        goto LABEL_9;
      }
    }
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x322,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v14);
LABEL_9:
  if ( Unchecked >= v16 )
    goto LABEL_10;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                   &v43,
                                   (unsigned int)Unchecked,
                                   0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v46) = 1;
    HIDWORD(v46) = *((_DWORD *)&v13[47693].e_sp + pExceptionObject.m128i_i64[1]);
  }
  else
  {
    HIDWORD(v46) = 0;
    LOBYTE(v46) = 0;
  }
  if ( !(_BYTE)v46 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "MathOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  LOBYTE(v46) = 1;
  *(_QWORD *)(a1 + 60) = v46;
LABEL_15:
  LOBYTE(v13) = 1;
  v43 = v9;
  pExceptionObject = *(__m128i *)&off_1802CD948;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v43,
    (unsigned int)&pExceptionObject,
    (_DWORD)v13,
    a1 + 136);
  pExceptionObject.m128i_i64[0] = (__int64)L"rtg";
  pExceptionObject.m128i_i64[1] = 3LL;
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  v17 = a3->m128i_u32[2];
  v43.m128i_i64[0] = (__int64)a2;
  v18 = JsonBuilder::FindImpl(a2, v17, &pExceptionObject);
  v19 = v18;
  v43.m128i_i32[2] = v18;
  if ( !v18 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*a2 + 4LL * v18 + 7) != 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v20 = v43;
  pExceptionObject = *(__m128i *)&off_1802CD978;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v43,
    (unsigned int)&pExceptionObject,
    0,
    a1 + 216);
  pExceptionObject.m128i_i64[0] = (__int64)L"str";
  pExceptionObject.m128i_i64[1] = 3LL;
  v21 = JsonBuilder::FindImpl(a2, v19, &pExceptionObject);
  if ( v21 )
  {
    v34 = *a2 + 4LL * v21;
    v35 = *(_BYTE *)(v34 + 7);
    v36 = v35 == -7 && JsonImplementType<bool>::GetUnchecked(v34);
    *(_BYTE *)(a1 + 201) = v36;
    if ( v35 != -7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x322,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
  }
  pExceptionObject = v20;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)&pExceptionObject, a1 + 312);
  LOBYTE(v22) = 1;
  v43 = v20;
  pExceptionObject = *(__m128i *)&off_1802CD988;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v43,
    (unsigned int)&pExceptionObject,
    v22,
    a1 + 248);
  pExceptionObject.m128i_i64[0] = (__int64)L"mo";
  pExceptionObject.m128i_i64[1] = 2LL;
  v23 = JsonBuilder::FindImpl(a2, v19, &pExceptionObject);
  if ( !v23 )
    goto LABEL_29;
  v25 = *a2 + 4LL * v23;
  if ( *(unsigned __int8 *)(v25 + 7) != 246 )
  {
    if ( *(unsigned __int8 *)(v25 + 7) == 247 )
    {
      v26 = JsonImplementType<__int64>::GetUnchecked(v25);
      if ( v26 < 0x8000000000000000uLL )
        goto LABEL_23;
    }
    else if ( *(unsigned __int8 *)(v25 + 7) == 248 )
    {
      v39 = JsonImplementType<double>::GetUnchecked(v25);
      if ( v39 >= 0.0 && v39 < 1.844674407370955e19 )
      {
        v40 = 0LL;
        if ( v39 >= 9.223372036854776e18 )
        {
          v39 = v39 - 9.223372036854776e18;
          if ( v39 < 9.223372036854776e18 )
            v40 = 0x8000000000000000uLL;
        }
        v26 = v40 + (unsigned int)(int)v39;
        goto LABEL_23;
      }
    }
LABEL_24:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x322,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v26 = JsonImplementType<unsigned __int64>::GetUnchecked(v25);
LABEL_23:
  if ( v26 >= 0x100000000LL )
    goto LABEL_24;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                   &v43,
                                   (unsigned int)v26,
                                   0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v46) = 1;
    HIDWORD(v46) = dword_1802E9350[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    HIDWORD(v46) = 0;
    LOBYTE(v46) = 0;
  }
  if ( !(_BYTE)v46 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "MathOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  LOBYTE(v46) = 1;
  *(_QWORD *)(a1 + 204) = v46;
LABEL_29:
  LOBYTE(v24) = 1;
  v43 = v20;
  pExceptionObject = *(__m128i *)&off_1802CD948;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (_DWORD)a2,
    (unsigned int)&v43,
    (unsigned int)&pExceptionObject,
    v24,
    a1 + 280);
  v27 = *a3;
  pExceptionObject.m128i_i64[0] = (__int64)L"op";
  v43 = v27;
  pExceptionObject.m128i_i64[1] = 2LL;
  if ( (__int64 *)v27.m128i_i64[0] != a2 )
    __int2c();
  v28 = JsonBuilder::FindImpl(a2, v43.m128i_u32[2], &pExceptionObject);
  if ( !v28 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v29 = *a2 + 4LL * v28;
  if ( *(unsigned __int8 *)(v29 + 7) == 246 )
  {
    v30 = JsonImplementType<unsigned __int64>::GetUnchecked(v29);
    goto LABEL_34;
  }
  if ( *(unsigned __int8 *)(v29 + 7) == 247 )
  {
    v30 = JsonImplementType<__int64>::GetUnchecked(v29);
    if ( v30 >= 0x8000000000000000uLL )
      goto LABEL_35;
  }
  else
  {
    if ( *(unsigned __int8 *)(v29 + 7) != 248
      || (v41 = JsonImplementType<double>::GetUnchecked(v29), v41 < 0.0)
      || v41 >= 1.844674407370955e19 )
    {
LABEL_35:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x322,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v42 = 0LL;
    if ( v41 >= 9.223372036854776e18 )
    {
      v41 = v41 - 9.223372036854776e18;
      if ( v41 < 9.223372036854776e18 )
        v42 = 0x8000000000000000uLL;
    }
    v30 = v42 + (unsigned int)(int)v41;
  }
LABEL_34:
  if ( v30 >= 0x100000000LL )
    goto LABEL_35;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                                   &v43,
                                   (unsigned int)v30,
                                   0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v46) = 1;
    HIDWORD(v46) = dword_1802E9310[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    HIDWORD(v46) = 0;
    LOBYTE(v46) = 0;
  }
  if ( !(_BYTE)v46 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  LOBYTE(v46) = 1;
  *(_QWORD *)(a1 + 192) = v46;
  Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::DualPropertyFilterDef *)a1);
}
