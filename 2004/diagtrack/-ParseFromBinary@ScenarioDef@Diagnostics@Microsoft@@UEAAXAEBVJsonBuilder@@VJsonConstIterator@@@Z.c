/*
 * XREFs of ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800920F0
 * Callers:
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x1801F1810 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800130C0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18005DE60 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x180090D30 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180093E30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x18009567C (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800973A0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180098A90 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x180098D8C (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ConvertToJsonInt_long_ @ 0x18009912C (ConvertToJsonInt_long_.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x1800991B0 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180099834 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009A920 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800C7900 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800E7C20 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800F53C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FC770 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x18010D85C (-DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?_from_value_loop@MatchBehavior@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180125564 (-_from_value_loop@MatchBehavior@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x18013EDAC (-_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA-AU-$optional@VCategoryIdType@Di.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 *     ??$emplace_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z @ 0x1801FCAFC (--$emplace_back@AEBJ@-$vector@JV-$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z.c)
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1801FE768 (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?_from_integral@SelfDiagnosisType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801FE7F4 (-_from_integral@SelfDiagnosisType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseFromBinary(__int64 a1, __int64 a2, JsonBuilder *a3)
{
  __m128i v3; // xmm0
  __int64 v6; // rdx
  int v7; // r15d
  __int64 v8; // rax
  __int64 i; // rcx
  char v10; // r9
  int v11; // r8d
  char *v12; // r11
  __int64 v13; // rsi
  signed __int64 v14; // r14
  __int64 v15; // rdx
  _QWORD *v16; // rdi
  int v17; // r9d
  void *v18; // rcx
  const struct std::nothrow_t *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  char v23; // al
  __int64 v24; // r8
  int v25; // r14d
  __int64 v26; // rax
  __int64 ii; // rcx
  __int64 v28; // rdx
  char *v29; // r10
  __int64 v30; // rdi
  signed __int64 v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rcx
  char v34; // al
  __int64 v35; // r8
  int v36; // r14d
  __int64 v37; // rax
  __int64 jj; // rcx
  __int64 v39; // rdx
  char *v40; // r10
  __int64 v41; // rdi
  signed __int64 v42; // rsi
  __int64 v43; // rcx
  __int64 v44; // rcx
  char v45; // al
  __int64 v46; // rcx
  int v47; // r14d
  __int64 v48; // rax
  __int64 kk; // r8
  int v50; // r11d
  __int64 v51; // rdi
  char *v52; // rsi
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  char v55; // cl
  __int64 v56; // r8
  int v57; // r14d
  __int64 v58; // rax
  __int64 mm; // rcx
  __int64 v60; // rdx
  __int64 v61; // r10
  __int64 v62; // rdi
  char *v63; // rsi
  __int64 v64; // rcx
  char v65; // al
  __int64 v66; // r8
  int v67; // r14d
  __int64 v68; // rax
  __int64 nn; // rcx
  __int64 v70; // rdx
  __int64 v71; // r10
  __int64 v72; // rdi
  char *v73; // rsi
  __int64 v74; // rcx
  char v75; // al
  __m128i v76; // xmm0
  __int64 v77; // rcx
  int v78; // esi
  __int64 v79; // rax
  unsigned int i1; // r8d
  __int64 v81; // r11
  char *v82; // rdi
  __int64 v83; // rcx
  int v84; // esi
  __int64 v85; // rax
  unsigned int i2; // r8d
  __int64 v87; // r11
  char *v88; // rdi
  __m128i v89; // xmm1
  int v90; // r9d
  __m128i v91; // xmm1
  __int64 v92; // r9
  __int64 v93; // r8
  int v94; // r14d
  __int64 v95; // rax
  __int64 i3; // rcx
  __int64 v97; // rdx
  __int64 v98; // r10
  __int64 v99; // rdi
  char *v100; // rsi
  __int64 v101; // rcx
  unsigned __int64 v102; // rax
  int v103; // ecx
  __int64 v104; // r8
  int v105; // r14d
  __int64 v106; // rax
  __int64 i4; // rcx
  __int64 v108; // rdx
  __int64 v109; // r10
  __int64 v110; // rdi
  char *v111; // rsi
  __int64 v112; // rcx
  __int64 v113; // rax
  unsigned __int64 v114; // rax
  __int64 v115; // r12
  __int64 v116; // r13
  __int64 v117; // r15
  unsigned __int32 v118; // r14d
  __int64 v119; // rcx
  int v120; // esi
  __int64 v121; // rax
  unsigned __int32 i5; // r8d
  __int64 v123; // r11
  char *v124; // rdi
  __int64 v125; // r13
  unsigned __int32 v126; // r14d
  __int64 v127; // rcx
  int v128; // esi
  __int64 v129; // rax
  unsigned __int32 i6; // r8d
  __int64 v131; // r11
  char *v132; // rdi
  unsigned __int32 v133; // r14d
  __int64 v134; // rcx
  int v135; // esi
  __int64 v136; // rax
  unsigned __int32 i7; // r8d
  __int64 v138; // r9
  __int64 v139; // r11
  char *v140; // rdi
  __int64 v141; // r14
  __int64 v142; // rcx
  int v143; // esi
  __int64 v144; // rax
  unsigned int i8; // r8d
  __int64 v146; // r9
  __int64 v147; // r11
  char *v148; // rdi
  JsonBuilder *v149; // r15
  __m128i v150; // xmm1
  __m128i v151; // xmm1
  __m128i v152; // xmm1
  __m128i v153; // xmm1
  __m128i v154; // xmm1
  __m128i v156; // xmm6
  int v157; // r9d
  int v158; // r9d
  int v159; // r9d
  int v160; // r9d
  __m128i v161; // xmm6
  int v162; // r9d
  int v163; // r9d
  int v164; // r9d
  int v165; // r9d
  __m128i *v166; // r15
  __m128i v167; // xmm1
  __int64 v168; // rcx
  int v169; // r10d
  __int64 v170; // rax
  unsigned int k; // r9d
  __int64 v172; // r8
  __int64 v173; // rcx
  unsigned __int64 Unchecked; // rax
  char v175; // cl
  __m128i v176; // xmm1
  __int64 v177; // rcx
  int v178; // r14d
  __int64 v179; // rax
  __int64 m; // r8
  int v181; // r11d
  __int64 v182; // rdi
  char *v183; // rsi
  __int64 v184; // rcx
  unsigned __int64 v185; // rax
  char v186; // cl
  __int64 v187; // r8
  int v188; // r14d
  __int64 v189; // rax
  __int64 n; // rcx
  __int64 v191; // rdx
  char *v192; // r10
  __int64 v193; // rdi
  signed __int64 v194; // rsi
  unsigned __int64 v195; // r11
  __int64 v196; // r11
  double v197; // xmm0_8
  __int64 v198; // rcx
  double v199; // xmm0_8
  unsigned __int64 v200; // rcx
  double v201; // xmm0_8
  double v202; // xmm0_8
  double v203; // xmm0_8
  double v204; // xmm0_8
  unsigned __int64 v205; // rcx
  double v206; // xmm0_8
  unsigned __int64 v207; // rcx
  double v208; // xmm0_8
  unsigned __int64 v209; // rcx
  __m128i v210; // xmm6
  int v211; // r9d
  int v212; // r9d
  int v213; // r9d
  int v214; // r9d
  __int64 v215; // rax
  _BYTE *v216; // rax
  JsonBuilder *v217; // r8
  __int64 v218; // r11
  JsonBuilder *v219; // rsi
  unsigned int i9; // edi
  __int64 v221; // rax
  __m128i pExceptionObject; // [rsp+30h] [rbp-89h] BYREF
  __m128i v223; // [rsp+50h] [rbp-69h] BYREF
  JsonBuilder *v224; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v225; // [rsp+68h] [rbp-51h]
  __m128i j; // [rsp+70h] [rbp-49h] BYREF
  void *v227[3]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v228; // [rsp+98h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v3 = *(__m128i *)a3;
  v224 = a3;
  v223.m128i_i64[0] = a1;
  j = v3;
  if ( v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_16;
  v6 = *(_QWORD *)a2;
  if ( *(_BYTE *)(v6 + 4LL * j.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_16;
  v7 = *(_DWORD *)(v6 + 4LL * j.m128i_u32[2] + 8);
  v8 = j.m128i_i32[2] + ((2 * (*(_DWORD *)(v6 + 4LL * j.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_16;
  for ( i = *(unsigned int *)(v6 + 4 * v8); ; i = *(unsigned int *)(v6 + 4 * i) )
  {
    v10 = *(_BYTE *)(v6 + 4 * i + 7);
    if ( v10 != -3 )
    {
      v11 = *(_DWORD *)(v6 + 4 * i + 4);
      v12 = (char *)(v6 + 12 + 4 * i);
      if ( (v11 & 0xFFFFFF) == 3LL )
        break;
    }
LABEL_14:
    if ( (_DWORD)i == v7 )
      goto LABEL_16;
  }
  v13 = 3LL;
  v14 = (char *)L"sid" - v12;
  while ( 1 )
  {
    if ( *(_WORD *)v12 < *(_WORD *)&v12[v14] || *(_WORD *)v12 > *(_WORD *)&v12[v14] )
      goto LABEL_14;
    if ( v13 == 1 )
      break;
    --v13;
    v12 += 2;
  }
  if ( !(_DWORD)i )
  {
LABEL_16:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v15 = *(_QWORD *)a2 + 4 * i;
  if ( v10 != -5 )
  {
    *(_OWORD *)(a1 + 20) = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    JUMPOUT(0x180093E29LL);
  }
  if ( *(_DWORD *)(v15 + 8) != 16 )
    goto LABEL_27;
  for ( j = *(__m128i *)(v15 + 4 * ((2 * (unsigned __int64)(v11 & 0xFFFFFF) + 15) >> 2)); ; j = 0LL )
  {
    *(__m128i *)(a1 + 20) = j;
    v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v227, a1 + 20, 1u);
    if ( (_QWORD *)(a1 + 40) != v16 )
    {
      std::wstring::_Tidy_deallocate(a1 + 40);
      *(_OWORD *)(a1 + 40) = *(_OWORD *)v16;
      *(_OWORD *)(a1 + 56) = *((_OWORD *)v16 + 1);
      v16[2] = 0LL;
      v16[3] = 7LL;
      *(_WORD *)v16 = 0;
    }
    if ( v228 < 8 )
      break;
    v18 = v227[0];
    v19 = (const struct std::nothrow_t *)(2 * v228 + 2);
    if ( (unsigned __int64)v19 < 0x1000
      || (v18 = (void *)*((_QWORD *)v227[0] - 1),
          v19 = (const struct std::nothrow_t *)(2 * v228 + 41),
          (unsigned __int64)((char *)v227[0] - (char *)v18 - 8) <= 0x1F) )
    {
      operator delete(v18, v19);
      break;
    }
    _o__invalid_parameter_noinfo_noreturn(v18, v19);
    __debugbreak();
LABEL_27:
    ;
  }
  v166 = (__m128i *)v224;
  LOBYTE(v17) = 1;
  v167 = *(__m128i *)v224;
  j = *(__m128i *)&off_1802CE4A0;
  pExceptionObject = v167;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&pExceptionObject,
    (unsigned int)&j,
    v17,
    a1 + 72);
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v168 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v169 = *(_DWORD *)(v168 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v170 = pExceptionObject.m128i_i32[2]
           + ((2 * (*(_DWORD *)(v168 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v170 != v169 )
      {
        for ( k = *(_DWORD *)(v168 + 4 * v170); ; k = *(_DWORD *)(v168 + 4LL * k) )
        {
          v172 = *(unsigned __int8 *)(v168 + 4LL * k + 7);
          if ( (_BYTE)v172 != 0xFD && (*(_DWORD *)(v168 + 4LL * k + 4) & 0xFFFFFF) == 0 )
            break;
          if ( k == v169 )
            goto LABEL_327;
        }
        if ( k )
        {
          v173 = v168 + 4LL * k;
          switch ( (_DWORD)v172 )
          {
            case 0xF6:
              Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v173);
              break;
            case 0xF7:
              Unchecked = JsonImplementType<__int64>::GetUnchecked(v173, k, v172);
              if ( Unchecked >= v195 )
                goto LABEL_367;
              break;
            case 0xF8:
              v197 = JsonImplementType<double>::GetUnchecked(v173, k, v172);
              if ( v197 < 0.0 || v197 >= 1.844674407370955e19 )
                goto LABEL_367;
              v198 = 0LL;
              if ( v197 >= 9.223372036854776e18 )
              {
                v197 = v197 - 9.223372036854776e18;
                if ( v197 < 9.223372036854776e18 )
                  v198 = v196;
              }
              Unchecked = v198 + (unsigned int)(int)v197;
              break;
            default:
              goto LABEL_367;
          }
          if ( Unchecked < 0x100000000LL )
          {
            v175 = 1;
            goto LABEL_326;
          }
LABEL_367:
          v175 = 0;
          LODWORD(Unchecked) = 0;
LABEL_326:
          *(_DWORD *)(a1 + 16) = Unchecked;
          if ( !v175 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              802LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL);
            __debugbreak();
          }
        }
      }
    }
  }
LABEL_327:
  v176 = *v166;
  pExceptionObject = *(__m128i *)&off_1802CE460;
  j = v176;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&j,
    (unsigned int)&pExceptionObject,
    0,
    a1 + 104);
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v177 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v178 = *(_DWORD *)(v177 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v179 = pExceptionObject.m128i_i32[2]
           + ((2 * (*(_DWORD *)(v177 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v179 != v178 )
      {
        for ( m = *(unsigned int *)(v177 + 4 * v179); ; m = *(unsigned int *)(v177 + 4LL * (unsigned int)m) )
        {
          v181 = *(unsigned __int8 *)(v177 + 4LL * (unsigned int)m + 7);
          if ( (_BYTE)v181 != 0xFD )
          {
            v22 = v177 + 12 + 4LL * (unsigned int)m;
            if ( (*(_DWORD *)(v177 + 4LL * (unsigned int)m + 4) & 0xFFFFFF) == 4LL )
              break;
          }
LABEL_340:
          if ( (_DWORD)m == v178 )
            goto LABEL_350;
        }
        v182 = 4LL;
        v183 = (char *)L"mdms" - v22;
        while ( 1 )
        {
          if ( *(_WORD *)v22 < *(_WORD *)&v183[v22] || *(_WORD *)v22 > *(_WORD *)&v183[v22] )
            goto LABEL_340;
          if ( v182 == 1 )
            break;
          --v182;
          v22 += 2LL;
        }
        if ( !(_DWORD)m )
          goto LABEL_350;
        v184 = *(_QWORD *)a2 + 4LL * (unsigned int)m;
        switch ( v181 )
        {
          case 246:
            v185 = JsonImplementType<unsigned __int64>::GetUnchecked(v184);
            break;
          case 247:
            v185 = JsonImplementType<__int64>::GetUnchecked(v184, (unsigned int)m, m);
            if ( v185 >= 0x8000000000000000uLL )
              goto LABEL_370;
            break;
          case 248:
            v199 = JsonImplementType<double>::GetUnchecked(v184, (unsigned int)m, m);
            if ( v199 < 0.0 || v199 >= 1.844674407370955e19 )
              goto LABEL_370;
            v200 = 0LL;
            if ( v199 >= 9.223372036854776e18 )
            {
              v199 = v199 - 9.223372036854776e18;
              if ( v199 < 9.223372036854776e18 )
                v200 = 0x8000000000000000uLL;
            }
            v185 = v200 + (unsigned int)(int)v199;
            break;
          default:
            goto LABEL_370;
        }
        if ( v185 < 0x100000000LL )
        {
          v186 = 1;
          goto LABEL_349;
        }
LABEL_370:
        v186 = 0;
        LODWORD(v185) = 0;
LABEL_349:
        *(_DWORD *)(a1 + 376) = v185;
        if ( !v186 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            802LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
    }
  }
LABEL_350:
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v187 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v188 = *(_DWORD *)(v187 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v189 = pExceptionObject.m128i_i32[2]
           + ((2 * (*(_DWORD *)(v187 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v189 != v188 )
      {
        for ( n = *(unsigned int *)(v187 + 4 * v189); ; n = *(unsigned int *)(v187 + 4 * n) )
        {
          v191 = *(unsigned __int8 *)(v187 + 4 * n + 7);
          if ( (_BYTE)v191 != 0xFD )
          {
            v192 = (char *)(v187 + 12 + 4 * n);
            if ( (*(_DWORD *)(v187 + 4 * n + 4) & 0xFFFFFF) == 4LL )
              break;
          }
LABEL_363:
          if ( (_DWORD)n == v188 )
            goto LABEL_34;
        }
        v193 = 4LL;
        v194 = (char *)L"mcor" - v192;
        while ( 1 )
        {
          if ( *(_WORD *)v192 < *(_WORD *)&v192[v194] || *(_WORD *)v192 > *(_WORD *)&v192[v194] )
            goto LABEL_363;
          if ( v193 == 1 )
            break;
          --v193;
          v192 += 2;
        }
        if ( !(_DWORD)n )
          goto LABEL_34;
        v20 = *(_QWORD *)a2 + 4 * n;
        switch ( (_DWORD)v191 )
        {
          case 0xF7:
            v21 = JsonImplementType<__int64>::GetUnchecked(v20, v191, v187);
            break;
          case 0xF6:
            v21 = JsonImplementType<unsigned __int64>::GetUnchecked(v20);
            if ( v21 < 0 )
              goto LABEL_394;
            break;
          case 0xF8:
            v201 = JsonImplementType<double>::GetUnchecked(v20, v191, v187);
            if ( v201 < -9.223372036854776e18 || v201 >= 9.223372036854776e18 )
              goto LABEL_394;
            v21 = (unsigned int)(int)v201;
            break;
          default:
            goto LABEL_394;
        }
        if ( (unsigned __int64)(v21 + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v23 = 1;
          goto LABEL_33;
        }
LABEL_394:
        v23 = 0;
        LODWORD(v21) = 0;
LABEL_33:
        *(_DWORD *)(a1 + 380) = v21;
        if ( !v23 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            802LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
    }
  }
LABEL_34:
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v24 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v25 = *(_DWORD *)(v24 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v26 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v24 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v26 != v25 )
      {
        for ( ii = *(unsigned int *)(v24 + 4 * v26); ; ii = *(unsigned int *)(v24 + 4 * ii) )
        {
          v28 = *(unsigned __int8 *)(v24 + 4 * ii + 7);
          if ( (_BYTE)v28 != 0xFD )
          {
            v29 = (char *)(v24 + 12 + 4 * ii);
            if ( (*(_DWORD *)(v24 + 4 * ii + 4) & 0xFFFFFF) == 4LL )
              break;
          }
LABEL_47:
          if ( (_DWORD)ii == v25 )
            goto LABEL_55;
        }
        v30 = 4LL;
        v31 = (char *)L"mcar" - v29;
        while ( 1 )
        {
          if ( *(_WORD *)v29 < *(_WORD *)&v29[v31] || *(_WORD *)v29 > *(_WORD *)&v29[v31] )
            goto LABEL_47;
          if ( v30 == 1 )
            break;
          --v30;
          v29 += 2;
        }
        if ( !(_DWORD)ii )
          goto LABEL_55;
        v32 = *(_QWORD *)a2 + 4 * ii;
        switch ( (_DWORD)v28 )
        {
          case 0xF7:
            v33 = JsonImplementType<__int64>::GetUnchecked(v32, v28, v24);
            break;
          case 0xF6:
            v33 = JsonImplementType<unsigned __int64>::GetUnchecked(v32);
            if ( v33 < 0 )
              goto LABEL_401;
            break;
          case 0xF8:
            v202 = JsonImplementType<double>::GetUnchecked(v32, v28, v24);
            if ( v202 < -9.223372036854776e18 || v202 >= 9.223372036854776e18 )
              goto LABEL_401;
            v33 = (unsigned int)(int)v202;
            break;
          default:
            goto LABEL_401;
        }
        if ( (unsigned __int64)(v33 + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v34 = 1;
          goto LABEL_54;
        }
LABEL_401:
        v34 = 0;
        LODWORD(v33) = 0;
LABEL_54:
        *(_DWORD *)(a1 + 384) = v33;
        if ( !v34 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            802LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
    }
  }
LABEL_55:
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v35 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v36 = *(_DWORD *)(v35 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v37 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v35 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v37 != v36 )
      {
        for ( jj = *(unsigned int *)(v35 + 4 * v37); ; jj = *(unsigned int *)(v35 + 4 * jj) )
        {
          v39 = *(unsigned __int8 *)(v35 + 4 * jj + 7);
          if ( (_BYTE)v39 != 0xFD )
          {
            v40 = (char *)(v35 + 12 + 4 * jj);
            if ( (*(_DWORD *)(v35 + 4 * jj + 4) & 0xFFFFFF) == 3LL )
              break;
          }
LABEL_68:
          if ( (_DWORD)jj == v36 )
            goto LABEL_76;
        }
        v41 = 3LL;
        v42 = (char *)L"mfr" - v40;
        while ( 1 )
        {
          if ( *(_WORD *)v40 < *(_WORD *)&v40[v42] || *(_WORD *)v40 > *(_WORD *)&v40[v42] )
            goto LABEL_68;
          if ( v41 == 1 )
            break;
          --v41;
          v40 += 2;
        }
        if ( !(_DWORD)jj )
          goto LABEL_76;
        v43 = *(_QWORD *)a2 + 4 * jj;
        switch ( (_DWORD)v39 )
        {
          case 0xF7:
            v44 = JsonImplementType<__int64>::GetUnchecked(v43, v39, v35);
            break;
          case 0xF6:
            v44 = JsonImplementType<unsigned __int64>::GetUnchecked(v43);
            if ( v44 < 0 )
              goto LABEL_408;
            break;
          case 0xF8:
            v203 = JsonImplementType<double>::GetUnchecked(v43, v39, v35);
            if ( v203 < -9.223372036854776e18 || v203 >= 9.223372036854776e18 )
              goto LABEL_408;
            v44 = (unsigned int)(int)v203;
            break;
          default:
            goto LABEL_408;
        }
        if ( (unsigned __int64)(v44 + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v45 = 1;
          goto LABEL_75;
        }
LABEL_408:
        v45 = 0;
        LODWORD(v44) = 0;
LABEL_75:
        *(_DWORD *)(a1 + 388) = v44;
        if ( !v45 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            802LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
    }
  }
LABEL_76:
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v46 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v47 = *(_DWORD *)(v46 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v48 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v46 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v48 != v47 )
      {
        for ( kk = *(unsigned int *)(v46 + 4 * v48); ; kk = *(unsigned int *)(v46 + 4LL * (unsigned int)kk) )
        {
          v50 = *(unsigned __int8 *)(v46 + 4LL * (unsigned int)kk + 7);
          if ( (_BYTE)v50 != 0xFD )
          {
            v22 = v46 + 12 + 4LL * (unsigned int)kk;
            if ( (*(_DWORD *)(v46 + 4LL * (unsigned int)kk + 4) & 0xFFFFFF) == 3LL )
              break;
          }
LABEL_89:
          if ( (_DWORD)kk == v47 )
            goto LABEL_97;
        }
        v51 = 3LL;
        v52 = (char *)L"ren" - v22;
        while ( 1 )
        {
          if ( *(_WORD *)v22 < *(_WORD *)&v52[v22] || *(_WORD *)v22 > *(_WORD *)&v52[v22] )
            goto LABEL_89;
          if ( v51 == 1 )
            break;
          --v51;
          v22 += 2LL;
        }
        if ( !(_DWORD)kk )
          goto LABEL_97;
        v53 = *(_QWORD *)a2 + 4LL * (unsigned int)kk;
        switch ( v50 )
        {
          case 246:
            v54 = JsonImplementType<unsigned __int64>::GetUnchecked(v53);
            break;
          case 247:
            v54 = JsonImplementType<__int64>::GetUnchecked(v53, (unsigned int)kk, kk);
            if ( v54 >= 0x8000000000000000uLL )
              goto LABEL_293;
            break;
          case 248:
            v204 = JsonImplementType<double>::GetUnchecked(v53, (unsigned int)kk, kk);
            if ( v204 < 0.0 || v204 >= 1.844674407370955e19 )
              goto LABEL_293;
            v205 = 0LL;
            if ( v204 >= 9.223372036854776e18 )
            {
              v204 = v204 - 9.223372036854776e18;
              if ( v204 < 9.223372036854776e18 )
                v205 = 0x8000000000000000uLL;
            }
            v54 = v205 + (unsigned int)(int)v204;
            break;
          default:
            goto LABEL_293;
        }
        if ( v54 < 0x100000000LL )
        {
          v55 = 1;
          goto LABEL_96;
        }
LABEL_293:
        v55 = 0;
        LODWORD(v54) = 0;
LABEL_96:
        *(_DWORD *)(a1 + 392) = v54;
        if ( !v55 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            802LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
    }
  }
LABEL_97:
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v56 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v57 = *(_DWORD *)(v56 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v58 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v56 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v58 != v57 )
      {
        for ( mm = *(unsigned int *)(v56 + 4 * v58); ; mm = *(unsigned int *)(v56 + 4 * mm) )
        {
          v60 = *(unsigned __int8 *)(v56 + 4 * mm + 7);
          if ( (_BYTE)v60 != 0xFD )
          {
            v61 = v56 + 12 + 4 * mm;
            if ( (*(_DWORD *)(v56 + 4 * mm + 4) & 0xFFFFFF) == 3LL )
            {
              v62 = 3LL;
              v63 = (char *)L"ssr" - v61;
              while ( *(_WORD *)v61 >= *(_WORD *)&v63[v61] && *(_WORD *)v61 <= *(_WORD *)&v63[v61] )
              {
                if ( v62 == 1 )
                {
                  if ( (_DWORD)mm )
                  {
                    v64 = *(_QWORD *)a2 + 4 * mm;
                    if ( (_BYTE)v60 == 0xF9 )
                    {
                      LOBYTE(v22) = 1;
                      v65 = JsonImplementType<bool>::GetUnchecked(v64, v60, v56, v22);
                    }
                    else
                    {
                      LOBYTE(v22) = 0;
                      v65 = 0;
                    }
                    *(_BYTE *)(a1 + 396) = v65;
                    if ( !(_BYTE)v22 )
                    {
                      wil::details::in1diag3::Throw_Hr(
                        retaddr,
                        802LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                        (const char *)0x87C52502LL);
                      __debugbreak();
                    }
                  }
                  goto LABEL_116;
                }
                --v62;
                v61 += 2LL;
              }
            }
          }
          if ( (_DWORD)mm == v57 )
            break;
        }
      }
    }
  }
LABEL_116:
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v66 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v67 = *(_DWORD *)(v66 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v68 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v66 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v68 != v67 )
      {
        for ( nn = *(unsigned int *)(v66 + 4 * v68); ; nn = *(unsigned int *)(v66 + 4 * nn) )
        {
          v70 = *(unsigned __int8 *)(v66 + 4 * nn + 7);
          if ( (_BYTE)v70 != 0xFD )
          {
            v71 = v66 + 12 + 4 * nn;
            if ( (*(_DWORD *)(v66 + 4 * nn + 4) & 0xFFFFFF) == 3LL )
            {
              v72 = 3LL;
              v73 = (char *)L"dme" - v71;
              while ( *(_WORD *)v71 >= *(_WORD *)&v73[v71] && *(_WORD *)v71 <= *(_WORD *)&v73[v71] )
              {
                if ( v72 == 1 )
                {
                  if ( (_DWORD)nn )
                  {
                    v74 = *(_QWORD *)a2 + 4 * nn;
                    if ( (_BYTE)v70 == 0xF9 )
                    {
                      LOBYTE(v22) = 1;
                      v75 = JsonImplementType<bool>::GetUnchecked(v74, v70, v66, v22);
                    }
                    else
                    {
                      LOBYTE(v22) = 0;
                      v75 = 0;
                    }
                    *(_BYTE *)(a1 + 397) = v75;
                    if ( !(_BYTE)v22 )
                    {
                      wil::details::in1diag3::Throw_Hr(
                        retaddr,
                        802LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                        (const char *)0x87C52502LL);
                      __debugbreak();
                    }
                  }
                  goto LABEL_135;
                }
                --v72;
                v71 += 2LL;
              }
            }
          }
          if ( (_DWORD)nn == v67 )
            break;
        }
      }
    }
  }
LABEL_135:
  v76 = *v166;
  j.m128i_i8[0] = 0;
  pExceptionObject = v76;
  if ( v76.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v77 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v78 = *(_DWORD *)(v77 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v79 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v77 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v79 != v78 )
      {
        for ( i1 = *(_DWORD *)(v77 + 4 * v79); ; i1 = *(_DWORD *)(v77 + 4LL * i1) )
        {
          if ( *(_BYTE *)(v77 + 4LL * i1 + 7) != 0xFD )
          {
            v22 = v77 + 12 + 4LL * i1;
            if ( (*(_DWORD *)(v77 + 4LL * i1 + 4) & 0xFFFFFF) == 2LL )
            {
              v81 = 2LL;
              v82 = (char *)L"mb" - v22;
              while ( *(_WORD *)v22 >= *(_WORD *)&v82[v22] && *(_WORD *)v22 <= *(_WORD *)&v82[v22] )
              {
                if ( v81 == 1 )
                {
                  if ( i1 )
                  {
                    if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*(_QWORD *)a2 + 4LL * i1, &j) )
                    {
                      wil::details::in1diag3::Throw_Hr(
                        retaddr,
                        802LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                        (const char *)0x87C52502LL);
                      __debugbreak();
                    }
                    pExceptionObject = *(__m128i *)Microsoft::Diagnostics::MatchBehavior::_from_value_loop(
                                                     v227,
                                                     j.m128i_u8[0],
                                                     0LL);
                    if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
                    {
                      j.m128i_i8[0] = 1;
                      j.m128i_i8[1] = byte_1802F12D4[pExceptionObject.m128i_i64[1]];
                    }
                    else
                    {
                      j.m128i_i16[0] = 0;
                    }
                    if ( !j.m128i_i8[0] )
                    {
                      std::exception::exception(
                        (std::exception *)&pExceptionObject,
                        "MatchBehavior::_from_integral: invalid argument");
                      pExceptionObject.m128i_i64[0] = (__int64)&std::logic_error::`vftable';
                      throw (std::runtime_error *)&pExceptionObject;
                    }
                    *(_BYTE *)(a1 + 398) = j.m128i_i8[1];
                  }
                  goto LABEL_156;
                }
                --v81;
                v22 += 2LL;
              }
            }
          }
          if ( i1 == v78 )
            break;
        }
      }
    }
  }
LABEL_156:
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v83 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v84 = *(_DWORD *)(v83 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v85 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v83 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v85 != v84 )
      {
        for ( i2 = *(_DWORD *)(v83 + 4 * v85); ; i2 = *(_DWORD *)(v83 + 4LL * i2) )
        {
          if ( *(_BYTE *)(v83 + 4LL * i2 + 7) != 0xFD )
          {
            v22 = v83 + 12 + 4LL * i2;
            if ( (*(_DWORD *)(v83 + 4LL * i2 + 4) & 0xFFFFFF) == 2LL )
            {
              v87 = 2LL;
              v88 = (char *)L"mi" - v22;
              while ( *(_WORD *)v22 >= *(_WORD *)&v88[v22] && *(_WORD *)v22 <= *(_WORD *)&v88[v22] )
              {
                if ( v87 == 1 )
                {
                  if ( i2 && !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*(_QWORD *)a2 + 4LL * i2, a1 + 399) )
                  {
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      802LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL);
                    __debugbreak();
                  }
                  goto LABEL_173;
                }
                --v87;
                v22 += 2LL;
              }
            }
          }
          if ( i2 == v84 )
            break;
        }
      }
    }
  }
LABEL_173:
  LOBYTE(v22) = 1;
  v89 = *v166;
  pExceptionObject = *(__m128i *)&off_1802CE480;
  j = v89;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&j,
    (unsigned int)&pExceptionObject,
    v22,
    a1 + 136);
  LOBYTE(v90) = 1;
  v91 = *v166;
  pExceptionObject = *(__m128i *)&off_1802CE4B0;
  j = v91;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&j,
    (unsigned int)&pExceptionObject,
    v90,
    a1 + 168);
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_195;
  v93 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_195;
  v94 = *(_DWORD *)(v93 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v95 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v93 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v95 == v94 )
    goto LABEL_195;
  for ( i3 = *(unsigned int *)(v93 + 4 * v95); ; i3 = *(unsigned int *)(v93 + 4 * i3) )
  {
    v97 = *(unsigned __int8 *)(v93 + 4 * i3 + 7);
    if ( (_BYTE)v97 != 0xFD )
    {
      v98 = v93 + 12 + 4 * i3;
      if ( (*(_DWORD *)(v93 + 4 * i3 + 4) & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_186:
    if ( (_DWORD)i3 == v94 )
      goto LABEL_195;
  }
  v99 = 2LL;
  v100 = (char *)L"ci" - v98;
  while ( 1 )
  {
    if ( *(_WORD *)v98 < *(_WORD *)&v100[v98] || *(_WORD *)v98 > *(_WORD *)&v100[v98] )
      goto LABEL_186;
    if ( v99 == 1 )
      break;
    --v99;
    v98 += 2LL;
  }
  if ( !(_DWORD)i3 )
    goto LABEL_195;
  v101 = *(_QWORD *)a2 + 4 * i3;
  if ( (_DWORD)v97 != 246 )
  {
    if ( (_DWORD)v97 == 247 )
    {
      v102 = JsonImplementType<__int64>::GetUnchecked(v101, v97, v93);
      if ( v102 < 0x8000000000000000uLL )
        goto LABEL_191;
    }
    else if ( (_DWORD)v97 == 248 )
    {
      v206 = JsonImplementType<double>::GetUnchecked(v101, v97, v93);
      if ( v206 >= 0.0 && v206 < 1.844674407370955e19 )
      {
        v207 = 0LL;
        if ( v206 >= 9.223372036854776e18 )
        {
          v206 = v206 - 9.223372036854776e18;
          if ( v206 < 9.223372036854776e18 )
            v207 = 0x8000000000000000uLL;
        }
        v102 = v207 + (unsigned int)(int)v206;
        goto LABEL_191;
      }
    }
LABEL_192:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v102 = JsonImplementType<unsigned __int64>::GetUnchecked(v101);
LABEL_191:
  if ( v102 >= 0x10000 )
    goto LABEL_192;
  v103 = *(_DWORD *)Microsoft::Diagnostics::CategoryIdType::_from_integral_nothrow(&j, (unsigned __int16)v102);
  if ( !(_BYTE)v103 )
  {
    std::logic_error::logic_error((std::logic_error *)v227, "CategoryIdType::_from_integral: invalid argument");
    throw (std::runtime_error *)v227;
  }
  *(_WORD *)(a1 + 272) = HIWORD(v103);
LABEL_195:
  pExceptionObject = *v166;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v104 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v105 = *(_DWORD *)(v104 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v106 = pExceptionObject.m128i_i32[2]
           + ((2 * (*(_DWORD *)(v104 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v106 != v105 )
      {
        for ( i4 = *(unsigned int *)(v104 + 4 * v106); ; i4 = *(unsigned int *)(v104 + 4 * i4) )
        {
          v108 = *(unsigned __int8 *)(v104 + 4 * i4 + 7);
          if ( (_BYTE)v108 != 0xFD )
          {
            v109 = v104 + 12 + 4 * i4;
            if ( (*(_DWORD *)(v104 + 4 * i4 + 4) & 0xFFFFFF) == 2LL )
              break;
          }
LABEL_208:
          if ( (_DWORD)i4 == v105 )
            goto LABEL_216;
        }
        v110 = 2LL;
        v111 = (char *)L"fi" - v109;
        while ( 1 )
        {
          if ( *(_WORD *)v109 < *(_WORD *)&v111[v109] || *(_WORD *)v109 > *(_WORD *)&v111[v109] )
            goto LABEL_208;
          if ( v110 == 1 )
            break;
          --v110;
          v109 += 2LL;
        }
        if ( (_DWORD)i4 )
        {
          v112 = *(_QWORD *)a2 + 4 * i4;
          switch ( (_DWORD)v108 )
          {
            case 0xF6:
              v113 = JsonImplementType<unsigned __int64>::GetUnchecked(v112);
LABEL_213:
              *(_QWORD *)(a1 + 200) = v113;
              goto LABEL_216;
            case 0xF7:
              v114 = JsonImplementType<__int64>::GetUnchecked(v112, v108, v104);
              *(_QWORD *)(a1 + 200) = v114;
              if ( v114 < 0x8000000000000000uLL )
                goto LABEL_216;
              break;
            case 0xF8:
              v208 = JsonImplementType<double>::GetUnchecked(v112, v108, v104);
              if ( v208 >= 0.0 && v208 < 1.844674407370955e19 )
              {
                v209 = 0LL;
                if ( v208 >= 9.223372036854776e18 )
                {
                  v208 = v208 - 9.223372036854776e18;
                  if ( v208 < 9.223372036854776e18 )
                    v209 = 0x8000000000000000uLL;
                }
                v113 = v209 + (unsigned int)(int)v208;
                goto LABEL_213;
              }
              break;
          }
          *(_QWORD *)(a1 + 200) = 0LL;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            802LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
    }
  }
LABEL_216:
  v115 = v166->m128i_i64[0];
  v116 = a1 + 280;
  if ( v166->m128i_i64[0] != a2 )
    __int2c();
  v117 = v166->m128i_u32[2];
  v118 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v119 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v117 + 7) >= 0xFEu )
    {
      v120 = *(_DWORD *)(v119 + 4 * v117 + 8);
      v121 = (unsigned int)v117 + ((2 * (*(_DWORD *)(v119 + 4 * v117 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v121 != v120 )
      {
        for ( i5 = *(_DWORD *)(v119 + 4 * v121); ; i5 = *(_DWORD *)(v119 + 4LL * i5) )
        {
          if ( *(_BYTE *)(v119 + 4LL * i5 + 7) != 0xFD )
          {
            v92 = v119 + 12 + 4LL * i5;
            if ( (*(_DWORD *)(v119 + 4LL * i5 + 4) & 0xFFFFFF) == 3LL )
            {
              v123 = 3LL;
              v124 = (char *)L"cep" - v92;
              while ( *(_WORD *)v92 >= *(_WORD *)&v124[v92] && *(_WORD *)v92 <= *(_WORD *)&v124[v92] )
              {
                if ( v123 == 1 )
                {
                  v118 = i5;
                  goto LABEL_232;
                }
                --v123;
                v92 += 2LL;
              }
            }
          }
          if ( i5 == v120 )
            break;
        }
      }
    }
  }
LABEL_232:
  j.m128i_i64[0] = a2;
  j.m128i_i32[2] = v118;
  if ( v118 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v118 + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        137LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    LOBYTE(v92) = 1;
    v156 = j;
    pExceptionObject = *(__m128i *)&off_1802CE740;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v92,
      v116);
    LOBYTE(v157) = 1;
    j = v156;
    pExceptionObject = *(__m128i *)&off_1802CE750;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v157,
      v116 + 32);
    LOBYTE(v158) = 1;
    j = v156;
    pExceptionObject = *(__m128i *)&off_1802CE730;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v158,
      v116 + 36);
    LOBYTE(v159) = 1;
    j = v156;
    pExceptionObject = *(__m128i *)&off_1802CE760;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v159,
      v116 + 40);
    LOBYTE(v160) = 1;
    j = v156;
    pExceptionObject = *(__m128i *)&off_1802CE770;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v160,
      v116 + 44);
  }
  v125 = v223.m128i_i64[0] + 328;
  if ( v115 != a2 )
    __int2c();
  v126 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v127 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v117 + 7) >= 0xFEu )
    {
      v128 = *(_DWORD *)(v127 + 4 * v117 + 8);
      v129 = (unsigned int)v117 + ((2 * (*(_DWORD *)(v127 + 4 * v117 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v129 != v128 )
      {
        for ( i6 = *(_DWORD *)(v127 + 4 * v129); ; i6 = *(_DWORD *)(v127 + 4LL * i6) )
        {
          if ( *(_BYTE *)(v127 + 4LL * i6 + 7) != 0xFD )
          {
            v92 = v127 + 12 + 4LL * i6;
            if ( (*(_DWORD *)(v127 + 4LL * i6 + 4) & 0xFFFFFF) == 3LL )
            {
              v131 = 3LL;
              v132 = (char *)L"fep" - v92;
              while ( *(_WORD *)v92 >= *(_WORD *)&v132[v92] && *(_WORD *)v92 <= *(_WORD *)&v132[v92] )
              {
                if ( v131 == 1 )
                {
                  v126 = i6;
                  goto LABEL_249;
                }
                --v131;
                v92 += 2LL;
              }
            }
          }
          if ( i6 == v128 )
            break;
        }
      }
    }
  }
LABEL_249:
  j.m128i_i64[0] = a2;
  j.m128i_i32[2] = v126;
  if ( v126 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v126 + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        153LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    LOBYTE(v92) = 1;
    v210 = j;
    pExceptionObject = *(__m128i *)&off_1802CE740;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v92,
      v223.m128i_i64[0] + 328);
    LOBYTE(v211) = 1;
    j = v210;
    pExceptionObject = *(__m128i *)&off_1802CE750;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v211,
      v125 + 32);
    LOBYTE(v212) = 1;
    j = v210;
    pExceptionObject = *(__m128i *)&off_1802CE730;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v212,
      v125 + 36);
    LOBYTE(v213) = 1;
    j = v210;
    pExceptionObject = *(__m128i *)&off_1802CE760;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v213,
      v125 + 40);
    LOBYTE(v214) = 1;
    j = v210;
    pExceptionObject = *(__m128i *)&off_1802CE770;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      a2,
      (unsigned int)&j,
      (unsigned int)&pExceptionObject,
      v214,
      v125 + 44);
  }
  if ( v115 != a2 )
    __int2c();
  v133 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v134 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v117 + 7) >= 0xFEu )
    {
      v135 = *(_DWORD *)(v134 + 4 * v117 + 8);
      v136 = (unsigned int)v117 + ((2 * (*(_DWORD *)(v134 + 4 * v117 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v136 != v135 )
      {
        for ( i7 = *(_DWORD *)(v134 + 4 * v136); ; i7 = *(_DWORD *)(v134 + 4LL * i7) )
        {
          if ( *(_BYTE *)(v134 + 4LL * i7 + 7) != 0xFD )
          {
            v138 = v134 + 12 + 4LL * i7;
            if ( (*(_DWORD *)(v134 + 4LL * i7 + 4) & 0xFFFFFF) == 2LL )
            {
              v139 = 2LL;
              v140 = (char *)L"ai" - v138;
              while ( *(_WORD *)v138 >= *(_WORD *)&v140[v138] && *(_WORD *)v138 <= *(_WORD *)&v140[v138] )
              {
                if ( v139 == 1 )
                {
                  v133 = i7;
                  goto LABEL_266;
                }
                --v139;
                v138 += 2LL;
              }
            }
          }
          if ( i7 == v135 )
            break;
        }
      }
    }
  }
LABEL_266:
  j.m128i_i64[0] = a2;
  j.m128i_i32[2] = v133;
  if ( v133 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v133 + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        168LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v141 = v223.m128i_i64[0];
    v161 = j;
    pExceptionObject = *(__m128i *)&off_1802CEA20;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
      a2,
      (unsigned int)&j,
      v223.m128i_i32[0] + 400,
      (unsigned int)&pExceptionObject,
      0);
    j.m128i_i8[0] = 0;
    LOBYTE(v162) = 1;
    v223 = v161;
    pExceptionObject = *(__m128i *)&off_1802CEA50;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
                            a2,
                            (unsigned int)&v223,
                            (unsigned int)&pExceptionObject,
                            v162,
                            (__int64)&j) )
      *(_BYTE *)(v141 + 416) = j.m128i_i8[0];
    j.m128i_i8[0] = 0;
    LOBYTE(v163) = 1;
    v223 = v161;
    pExceptionObject = *(__m128i *)&off_1802CEA60;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
                            a2,
                            (unsigned int)&v223,
                            (unsigned int)&pExceptionObject,
                            v163,
                            (__int64)&j) )
      *(_BYTE *)(v141 + 417) = j.m128i_i8[0];
    j.m128i_i8[0] = 0;
    LOBYTE(v164) = 1;
    v223 = v161;
    pExceptionObject = *(__m128i *)&off_1802CEA40;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                            a2,
                            (unsigned int)&v223,
                            (unsigned int)&pExceptionObject,
                            v164,
                            (__int64)&j) )
      *(_WORD *)(v141 + 420) = *(_WORD *)Microsoft::Diagnostics::AotProbabilityLevel::_from_integral(&j, j.m128i_u8[0]);
    j.m128i_i32[0] = 0;
    LOBYTE(v165) = 1;
    v223 = v161;
    pExceptionObject = *(__m128i *)&off_1802CEA30;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
                            a2,
                            (unsigned int)&v223,
                            (unsigned int)&pExceptionObject,
                            v165,
                            (__int64)&j) )
      *(_DWORD *)(v141 + 424) = j.m128i_i32[0];
  }
  else
  {
    v141 = v223.m128i_i64[0];
  }
  if ( v115 != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v142 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v117 + 7) >= 0xFEu )
    {
      v143 = *(_DWORD *)(v142 + 4 * v117 + 8);
      v144 = (unsigned int)v117 + ((2 * (*(_DWORD *)(v142 + 4 * v117 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v144 != v143 )
      {
        for ( i8 = *(_DWORD *)(v142 + 4 * v144); ; i8 = *(_DWORD *)(v142 + 4LL * i8) )
        {
          if ( *(_BYTE *)(v142 + 4LL * i8 + 7) != 0xFD )
          {
            v146 = v142 + 12 + 4LL * i8;
            if ( (*(_DWORD *)(v142 + 4LL * i8 + 4) & 0xFFFFFF) == 3LL )
            {
              v147 = 3LL;
              v148 = (char *)L"sdt" - v146;
              while ( *(_WORD *)v146 >= *(_WORD *)&v148[v146] && *(_WORD *)v146 <= *(_WORD *)&v148[v146] )
              {
                if ( v147 == 1 )
                {
                  if ( !i8 )
                    goto LABEL_284;
                  v215 = *(_QWORD *)a2;
                  j.m128i_i8[0] = 0;
                  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v215 + 4LL * i8, &j) )
                  {
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      204LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                      (const char *)0x87C52502LL);
                    __debugbreak();
                  }
                  v216 = (_BYTE *)Microsoft::Diagnostics::SelfDiagnosisType::_from_integral(&j, j.m128i_u8[0]);
                  v149 = v224;
                  v217 = v224;
                  *(_BYTE *)(v141 + 432) = *v216;
                  j.m128i_i64[0] = (__int64)L"sde";
                  j.m128i_i64[1] = 3LL;
                  JsonBuilder::find<>(a2, &v223, v217, &j);
                  if ( !v223.m128i_i32[2] )
                  {
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      208LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                      (const char *)0x87C52501LL);
                    __debugbreak();
                  }
                  if ( *(_BYTE *)(*(_QWORD *)v223.m128i_i64[0] + 4LL * v223.m128i_u32[2] + 7) != 0xFE )
                  {
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      209LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                      (const char *)0x87C52502LL);
                    __debugbreak();
                  }
                  JsonBuilder::cbegin(v223.m128i_i64[0], &v224, &v223);
                  JsonBuilder::cend(v218, &pExceptionObject, &v223);
                  v219 = v224;
                  for ( i9 = v225; i9 != pExceptionObject.m128i_i32[2]; i9 = JsonBuilder::NextIndex(v219, i9) )
                  {
                    v221 = *(_QWORD *)v219;
                    j.m128i_i32[0] = 0;
                    if ( !(unsigned __int8)ConvertToJsonInt_long_(v221 + 4LL * i9, &j) )
                    {
                      wil::details::in1diag3::Throw_Hr(
                        retaddr,
                        213LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                        (const char *)0x87C52502LL);
                      __debugbreak();
                    }
                    std::vector<long>::emplace_back<long const &>(v141 + 440, &j);
                  }
                  goto LABEL_285;
                }
                --v147;
                v146 += 2LL;
              }
            }
          }
          if ( i8 == v143 )
            break;
        }
      }
    }
  }
LABEL_284:
  v149 = v224;
LABEL_285:
  v150 = *(__m128i *)v149;
  pExceptionObject = *(__m128i *)&off_1802CE4C0;
  v223 = v150;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    (__int64 *)a2,
    (__int64)&v223,
    v141 + 496,
    (__int128 *)pExceptionObject.m128i_i8,
    1);
  v151 = *(__m128i *)v149;
  pExceptionObject = *(__m128i *)&off_1802CE470;
  v223 = v151;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    (__int64 *)a2,
    (__int64)&v223,
    v141 + 520,
    (__int128 *)pExceptionObject.m128i_i8,
    1);
  v152 = *(__m128i *)v149;
  pExceptionObject = *(__m128i *)&off_1802CE4E0;
  v223 = v152;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    (__int64 *)a2,
    (__int64)&v223,
    v141 + 544,
    (__int128 *)pExceptionObject.m128i_i8,
    1);
  v153 = *(__m128i *)v149;
  pExceptionObject = *(__m128i *)&off_1802CE490;
  v223 = v153;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
    a2,
    (unsigned int)&v223,
    v141 + 480,
    (unsigned int)&pExceptionObject,
    0);
  v154 = *(__m128i *)v149;
  pExceptionObject = *(__m128i *)&off_1802CE4D0;
  v223 = v154;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
           a2,
           (unsigned int)&v223,
           (int)v141 + 464,
           (unsigned int)&pExceptionObject,
           1);
}
