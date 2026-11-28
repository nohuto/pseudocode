/*
 * XREFs of ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180097E10
 * Callers:
 *     <none>
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800130C0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18005F734 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180093E30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800973A0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180097730 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180097D90 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180098608 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B0610 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x1800B1800 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_1800B1800.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edi
  __int64 i; // rdx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rax
  char *v13; // r10
  unsigned __int16 v14; // r11
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // edi
  __int64 j; // rdx
  int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // rax
  char *v23; // r10
  unsigned __int16 v24; // r11
  __int64 v25; // rcx
  unsigned __int64 Unchecked; // rax
  char v27; // cl
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  char v30; // cl
  unsigned __int64 v31; // rax
  __int64 *v32; // rdi
  unsigned int v33; // r9d
  int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // r14d
  unsigned int k; // r8d
  __int64 v39; // rdx
  __int64 v40; // rax
  char *v41; // r11
  unsigned __int16 v42; // di
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r15
  __int64 v46; // r12
  __int64 v47; // rcx
  void *v48; // r13
  char v49; // al
  __int64 v50; // rbx
  _QWORD *v51; // rdi
  int v52; // r9d
  int v53; // r8d
  unsigned int *v54; // rax
  unsigned int *v55; // r8
  double v56; // xmm0_8
  unsigned __int64 v57; // rcx
  double v58; // xmm0_8
  unsigned __int64 v59; // rcx
  unsigned int *v60; // r8
  void *v61; // [rsp+20h] [rbp-40h]
  __m128i pExceptionObject; // [rsp+30h] [rbp-30h] BYREF
  int v63[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned __int64 v66; // [rsp+A8h] [rbp+48h]
  __int64 *v67; // [rsp+A8h] [rbp+48h]

  pExceptionObject = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, (__int64 *)a2, &pExceptionObject);
  pExceptionObject = *a3;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v6 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v7 = pExceptionObject.m128i_i32[2]
         + ((2 * (*(_DWORD *)(v6 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      v8 = *(_DWORD *)(v6 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      if ( (_DWORD)v7 != v8 )
      {
        for ( i = *(unsigned int *)(v6 + 4 * v7); ; i = *(unsigned int *)(v6 + 4LL * (unsigned int)i) )
        {
          v10 = *(unsigned __int8 *)(v6 + 4LL * (unsigned int)i + 7);
          if ( (_BYTE)v10 != 0xFD )
          {
            v11 = v6 + 12 + 4LL * (unsigned int)i;
            if ( (*(_DWORD *)(v6 + 4LL * (unsigned int)i + 4) & 0xFFFFFF) == 2LL )
              break;
          }
LABEL_14:
          if ( (_DWORD)i == v8 )
            goto LABEL_20;
        }
        v12 = 2LL;
        v13 = (char *)L"mo" - v11;
        while ( 1 )
        {
          v14 = *(_WORD *)&v13[v11];
          if ( *(_WORD *)v11 < v14 || *(_WORD *)v11 > v14 )
            goto LABEL_14;
          if ( v12 == 1 )
            break;
          --v12;
          v11 += 2LL;
        }
        if ( !(_DWORD)i )
          goto LABEL_20;
        v25 = *(_QWORD *)a2 + 4LL * (unsigned int)i;
        switch ( v10 )
        {
          case 246:
            Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v25);
            break;
          case 247:
            Unchecked = JsonImplementType<__int64>::GetUnchecked(v25, i, v11);
            if ( Unchecked >= 0x8000000000000000uLL )
              goto LABEL_40;
            break;
          case 248:
            v56 = JsonImplementType<double>::GetUnchecked(v25, i, v11);
            if ( v56 < 0.0 || v56 >= 1.844674407370955e19 )
              goto LABEL_40;
            v57 = 0LL;
            if ( v56 >= 9.223372036854776e18 )
            {
              v56 = v56 - 9.223372036854776e18;
              if ( v56 < 9.223372036854776e18 )
                v57 = 0x8000000000000000uLL;
            }
            Unchecked = v57 + (unsigned int)(int)v56;
            break;
          default:
            goto LABEL_40;
        }
        if ( Unchecked < 0x100000000LL )
        {
          v27 = 0;
          goto LABEL_41;
        }
LABEL_40:
        LODWORD(Unchecked) = 0;
        v27 = 1;
LABEL_41:
        if ( v27 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            802LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
        pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                         v63,
                                         (unsigned int)Unchecked,
                                         0LL);
        if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
        {
          LOBYTE(v66) = 1;
          HIDWORD(v66) = dword_1802E9620[pExceptionObject.m128i_i64[1]];
        }
        else
        {
          LOBYTE(v66) = 0;
          HIDWORD(v66) = 0;
        }
        if ( !(_BYTE)v66 )
        {
          std::logic_error::logic_error(
            (std::logic_error *)&pExceptionObject,
            "MathOperator::_from_integral: invalid argument");
          throw (std::runtime_error *)&pExceptionObject;
        }
        v15 = HIDWORD(v66);
        LOBYTE(v66) = 1;
        HIDWORD(v66) = v15;
        *(_QWORD *)(a1 + 60) = v66;
      }
    }
  }
LABEL_20:
  pExceptionObject = *a3;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_35;
  v16 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_35;
  v17 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v16 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v18 = *(_DWORD *)(v16 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  if ( (_DWORD)v17 == v18 )
    goto LABEL_35;
  for ( j = *(unsigned int *)(v16 + 4 * v17); ; j = *(unsigned int *)(v16 + 4LL * (unsigned int)j) )
  {
    v20 = *(unsigned __int8 *)(v16 + 4LL * (unsigned int)j + 7);
    if ( (_BYTE)v20 != 0xFD )
    {
      v21 = v16 + 12 + 4LL * (unsigned int)j;
      if ( (*(_DWORD *)(v16 + 4LL * (unsigned int)j + 4) & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_33:
    if ( (_DWORD)j == v18 )
      goto LABEL_35;
  }
  v22 = 2LL;
  v23 = (char *)L"op" - v21;
  while ( 1 )
  {
    v24 = *(_WORD *)&v23[v21];
    if ( *(_WORD *)v21 < v24 || *(_WORD *)v21 > v24 )
      goto LABEL_33;
    if ( v22 == 1 )
      break;
    --v22;
    v21 += 2LL;
  }
  if ( !(_DWORD)j )
  {
LABEL_35:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v28 = *(_QWORD *)a2 + 4LL * (unsigned int)j;
  switch ( v20 )
  {
    case 246:
      v29 = JsonImplementType<unsigned __int64>::GetUnchecked(v28);
      break;
    case 247:
      v29 = JsonImplementType<__int64>::GetUnchecked(v28, j, v21);
      if ( v29 >= 0x8000000000000000uLL )
        goto LABEL_47;
      break;
    case 248:
      v58 = JsonImplementType<double>::GetUnchecked(v28, j, v21);
      if ( v58 < 0.0 || v58 >= 1.844674407370955e19 )
        goto LABEL_47;
      v59 = 0LL;
      if ( v58 >= 9.223372036854776e18 )
      {
        v58 = v58 - 9.223372036854776e18;
        if ( v58 < 9.223372036854776e18 )
          v59 = 0x8000000000000000uLL;
      }
      v29 = v59 + (unsigned int)(int)v58;
      break;
    default:
      goto LABEL_47;
  }
  if ( v29 >= 0x100000000LL )
  {
LABEL_47:
    LODWORD(v29) = 0;
    v30 = 1;
    goto LABEL_48;
  }
  v30 = 0;
LABEL_48:
  if ( v30 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                                   v63,
                                   (unsigned int)v29,
                                   0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v66) = 1;
    HIDWORD(v66) = dword_1802E95E0[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v66) = 0;
    HIDWORD(v66) = 0;
  }
  if ( !(_BYTE)v66 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v31 = HIDWORD(v66);
  LOBYTE(v66) = 1;
  HIDWORD(v66) = v31;
  *(_QWORD *)(a1 + 68) = v66;
  pExceptionObject = *(__m128i *)&off_1802CE540;
  *(__m128i *)v63 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)v63,
    &pExceptionObject,
    0,
    a1 + 80);
  *(_OWORD *)v63 = *(_OWORD *)&off_1802CE530;
  pExceptionObject = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)&pExceptionObject,
    v63,
    1,
    a1 + 112);
  *(_OWORD *)v63 = *(_OWORD *)&off_1802CE520;
  pExceptionObject = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)&pExceptionObject,
    v63,
    1,
    a1 + 144);
  *(__m128i *)v63 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector((__int64 *)a2, (__int64)v63, a1 + 176);
  pExceptionObject = *a3;
  v32 = (__int64 *)(a1 + 200);
  v67 = (__int64 *)(a1 + 200);
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  v33 = 0;
  v34 = *(_DWORD *)(a2 + 8);
  if ( v34 )
  {
    v35 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v36 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v35 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      v37 = *(_DWORD *)(v35 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      if ( (_DWORD)v36 != v37 )
      {
        for ( k = *(_DWORD *)(v35 + 4 * v36); ; k = *(_DWORD *)(v35 + 4LL * k) )
        {
          if ( *(_BYTE *)(v35 + 4LL * k + 7) != 0xFD )
          {
            v39 = v35 + 12 + 4LL * k;
            if ( (*(_DWORD *)(v35 + 4LL * k + 4) & 0xFFFFFF) == 2LL )
            {
              v40 = 2LL;
              v41 = (char *)L"vl" - v39;
              while ( 1 )
              {
                v42 = *(_WORD *)&v41[v39];
                if ( *(_WORD *)v39 < v42 || *(_WORD *)v39 > v42 )
                  break;
                if ( v40 == 1 )
                {
                  v33 = k;
                  goto LABEL_76;
                }
                --v40;
                v39 += 2LL;
              }
            }
          }
          if ( k == v37 )
            break;
        }
LABEL_76:
        v32 = (__int64 *)(a1 + 200);
      }
    }
  }
  if ( !v33 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      742LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v43 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v33 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      743LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  LODWORD(v44) = 0;
  if ( v34 )
  {
    v60 = (unsigned int *)(v43 + 4LL * (v33 + ((2 * (*(_DWORD *)(v43 + 4LL * v33 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v44 = *v60;
      v60 = (unsigned int *)(v43 + 4 * v44);
    }
    while ( *((_BYTE *)v60 + 7) == 0xFD );
  }
  LODWORD(v45) = 0;
  if ( v34 )
  {
    v55 = (unsigned int *)(v43 + 4LL * *(unsigned int *)(v43 + 4LL * v33 + 8));
    do
    {
      v45 = *v55;
      v55 = (unsigned int *)(v43 + 4 * v45);
    }
    while ( *((_BYTE *)v55 + 7) == 0xFD );
  }
  while ( (_DWORD)v44 != (_DWORD)v45 )
  {
    v46 = (unsigned int)v44;
    v47 = v43 + 4LL * (unsigned int)v44;
    if ( *(_BYTE *)(v47 + 7) == 0xF5 )
    {
      v48 = (void *)(v47 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v47 + 4) & 0xFFFFFF) + 15) >> 2));
      v49 = 0;
    }
    else
    {
      v48 = 0LL;
      v49 = 1;
    }
    if ( v49 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        747LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v50 = *v32;
    pExceptionObject = (__m128i)(unsigned __int64)v32;
    v51 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
    pExceptionObject.m128i_i64[1] = (__int64)v51;
    std::wstring::wstring(v51 + 4, v48);
    *v51 = v50;
    v51[1] = v50;
    v51[2] = v50;
    *((_WORD *)v51 + 12) = 0;
    pExceptionObject.m128i_i64[1] = 0LL;
    v52 = (_DWORD)v51 + 32;
    v61 = v51;
    v32 = v67;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
      (int)v67,
      (int)v63,
      v53,
      v52,
      v61);
    v43 = *(_QWORD *)a2;
    v54 = (unsigned int *)(*(_QWORD *)a2 + 4 * v46);
    do
    {
      v44 = *v54;
      v54 = (unsigned int *)(v43 + 4 * v44);
    }
    while ( *((_BYTE *)v54 + 7) == 0xFD );
  }
  Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::SinglePropertyFilterDef *)a1);
}
