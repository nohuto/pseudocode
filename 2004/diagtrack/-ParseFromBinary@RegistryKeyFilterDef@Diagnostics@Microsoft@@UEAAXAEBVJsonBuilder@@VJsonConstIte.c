/*
 * XREFs of ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180095E50
 * Callers:
 *     <none>
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800130C0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180093E30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x18009567C (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180097730 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180097D90 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B0610 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x1800B1800 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_1800B1800.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ebx
  __int64 i; // rdx
  int v11; // edi
  __int64 v12; // rax
  char *v13; // r8
  char *v14; // r10
  unsigned __int16 v15; // r11
  __int64 v16; // rcx
  unsigned __int64 Unchecked; // rax
  char v18; // cl
  _OWORD *v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // r15d
  unsigned int j; // edx
  char v24; // bl
  int v25; // edi
  __int64 v26; // rax
  char *v27; // r8
  char *v28; // r11
  unsigned __int16 v29; // r10
  void *v30; // rdx
  char v31; // al
  __int64 v32; // rbx
  _OWORD *v33; // r12
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // r15d
  unsigned int k; // edx
  char v38; // bl
  int v39; // edi
  char *v40; // r8
  __int64 v41; // r9
  signed __int64 v42; // r11
  unsigned __int16 v43; // ax
  unsigned __int64 v44; // r8
  void *v45; // rdx
  char v46; // al
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // edi
  __int64 m; // rdx
  int v52; // ebx
  __int64 v53; // rax
  char *v54; // r8
  signed __int64 v55; // r11
  unsigned __int16 v56; // r10
  __int64 v57; // rcx
  unsigned __int64 v58; // rax
  char v59; // cl
  __int64 v60; // r15
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // edi
  __int64 n; // rdx
  int v65; // ebx
  __int64 v66; // rax
  char *v67; // r8
  char *v68; // r11
  unsigned __int16 v69; // r10
  __int64 v70; // rcx
  unsigned __int64 v71; // rax
  char v72; // cl
  int v73; // eax
  unsigned int v74; // r10d
  __int64 v75; // rcx
  __int64 v76; // rax
  int v77; // edi
  unsigned int ii; // r8d
  __int64 v79; // rax
  char *v80; // rdx
  signed __int64 v81; // rbx
  unsigned __int16 v82; // r11
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r12
  __int64 v86; // rcx
  __int64 v87; // rax
  int v88; // edi
  unsigned int jj; // edx
  char v90; // r10
  char *v91; // r8
  __int64 v92; // rax
  char *v93; // r11
  unsigned __int16 v94; // bx
  __int64 v95; // rcx
  void *v96; // r13
  char v97; // al
  __int64 v98; // rbx
  _QWORD *v99; // rdi
  int v100; // r9d
  int v101; // r8d
  unsigned int *v102; // rax
  __int64 result; // rax
  unsigned int *v104; // r8
  unsigned int *v105; // r8
  __int64 v106; // r8
  double v107; // xmm0_8
  __int64 v108; // rcx
  double v109; // xmm0_8
  unsigned __int64 v110; // rcx
  double v111; // xmm0_8
  unsigned __int64 v112; // rcx
  void *v113; // [rsp+28h] [rbp-79h]
  __m128i v114; // [rsp+38h] [rbp-69h] BYREF
  int v115[2]; // [rsp+48h] [rbp-59h]
  __int64 v116; // [rsp+50h] [rbp-51h]
  __m128i *v117; // [rsp+58h] [rbp-49h]
  __int64 v118; // [rsp+60h] [rbp-41h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+70h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v117 = a3;
  v116 = a1;
  v114 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v114);
  v114 = *a3;
  if ( (__int64 *)v114.m128i_i64[0] != a2 )
    __int2c();
  v6.m128i_i64[1] = 0LL;
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_55;
  v7 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v114.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_55;
  v8 = v114.m128i_i32[2] + ((2 * (*(_DWORD *)(v7 + 4LL * v114.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v9 = *(_DWORD *)(v7 + 4LL * v114.m128i_u32[2] + 8);
  if ( (_DWORD)v8 == v9 )
    goto LABEL_55;
  for ( i = *(unsigned int *)(v7 + 4 * v8); ; i = *(unsigned int *)(v7 + 4LL * (unsigned int)i) )
  {
    v11 = *(unsigned __int8 *)(v7 + 4LL * (unsigned int)i + 7);
    if ( (_BYTE)v11 != 0xFD )
    {
      v12 = *(_DWORD *)(v7 + 4LL * (unsigned int)i + 4) & 0xFFFFFF;
      v13 = (char *)(v7 + 12 + 4LL * (unsigned int)i);
      if ( v12 == 2 )
        break;
    }
LABEL_14:
    if ( (_DWORD)i == v9 )
      goto LABEL_55;
  }
  v14 = (char *)((char *)L"hv" - v13);
  while ( 1 )
  {
    v15 = *(_WORD *)&v14[(_QWORD)v13];
    if ( *(_WORD *)v13 < v15 || *(_WORD *)v13 > v15 )
      goto LABEL_14;
    if ( v12 == 1 )
      break;
    --v12;
    v13 += 2;
  }
  if ( !(_DWORD)i )
  {
LABEL_55:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v16 = *a2 + 4LL * (unsigned int)i;
  if ( v11 != 246 )
  {
    if ( v11 == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v16, i, 0x8000000000000000uLL);
      if ( Unchecked < v44 )
        goto LABEL_19;
    }
    else if ( v11 == 248 )
    {
      v107 = JsonImplementType<double>::GetUnchecked(v16, i, 0x8000000000000000uLL);
      if ( v107 >= 0.0 && v107 < 1.844674407370955e19 )
      {
        v108 = 0LL;
        if ( v107 >= 9.223372036854776e18 )
        {
          v107 = v107 - 9.223372036854776e18;
          if ( v107 < 9.223372036854776e18 )
            v108 = v106;
        }
        Unchecked = v108 + (unsigned int)(int)v107;
        goto LABEL_19;
      }
    }
    Unchecked = 0LL;
    v18 = 1;
    goto LABEL_20;
  }
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v16);
LABEL_19:
  v18 = 0;
LABEL_20:
  if ( v18 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  *(_QWORD *)(a1 + 56) = Unchecked;
  v114 = *a3;
  v19 = (_OWORD *)(a1 + 64);
  if ( (__int64 *)v114.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_56;
  v20 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v114.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_56;
  v21 = v114.m128i_i32[2] + ((2 * (*(_DWORD *)(v20 + 4LL * v114.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v22 = *(_DWORD *)(v20 + 4LL * v114.m128i_u32[2] + 8);
  if ( (_DWORD)v21 == v22 )
    goto LABEL_56;
  for ( j = *(_DWORD *)(v20 + 4 * v21); ; j = *(_DWORD *)(v20 + 4LL * j) )
  {
    v24 = *(_BYTE *)(v20 + 4LL * j + 7);
    if ( v24 != -3 )
    {
      v25 = *(_DWORD *)(v20 + 4LL * j + 4);
      v26 = v25 & 0xFFFFFF;
      v27 = (char *)(v20 + 12 + 4LL * j);
      if ( v26 == 2 )
        break;
    }
LABEL_34:
    if ( j == v22 )
      goto LABEL_56;
  }
  v28 = (char *)((char *)L"kn" - v27);
  while ( 1 )
  {
    v29 = *(_WORD *)&v28[(_QWORD)v27];
    if ( *(_WORD *)v27 < v29 || *(_WORD *)v27 > v29 )
      goto LABEL_34;
    if ( v26 == 1 )
      break;
    --v26;
    v27 += 2;
  }
  if ( !j )
  {
LABEL_56:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      765LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( v24 == -11 )
  {
    v30 = (void *)(*a2 + 4LL * j + 4 * ((2 * (unsigned __int64)(v25 & 0xFFFFFF) + 15) >> 2));
    v31 = 0;
  }
  else
  {
    v30 = 0LL;
    v31 = 1;
  }
  if ( v31 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      775LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v32 = std::wstring::wstring(pExceptionObject, v30);
  if ( v19 != (_OWORD *)v32 )
  {
    std::wstring::_Tidy_deallocate((__int64)v19);
    *v19 = *(_OWORD *)v32;
    v19[1] = *(_OWORD *)(v32 + 16);
    *(_QWORD *)(v32 + 16) = 0LL;
    *(_QWORD *)(v32 + 24) = 7LL;
    *(_WORD *)v32 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
  v114 = *a3;
  v33 = (_OWORD *)(v116 + 96);
  if ( (__int64 *)v114.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_82;
  v34 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v114.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_82;
  v35 = v114.m128i_i32[2] + ((2 * (*(_DWORD *)(v34 + 4LL * v114.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v36 = *(_DWORD *)(v34 + 4LL * v114.m128i_u32[2] + 8);
  if ( (_DWORD)v35 == v36 )
    goto LABEL_82;
  for ( k = *(_DWORD *)(v34 + 4 * v35); ; k = *(_DWORD *)(v34 + 4LL * k) )
  {
    v38 = *(_BYTE *)(v34 + 4LL * k + 7);
    if ( v38 != -3 )
    {
      v39 = *(_DWORD *)(v34 + 4LL * k + 4);
      v40 = (char *)(v34 + 12 + 4LL * k);
      if ( (v39 & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_61:
    if ( k == v36 )
      goto LABEL_82;
  }
  v41 = 2LL;
  v42 = (char *)L"vn" - v40;
  while ( 1 )
  {
    v43 = *(_WORD *)&v40[v42];
    if ( *(_WORD *)v40 < v43 || *(_WORD *)v40 > v43 )
      goto LABEL_61;
    if ( v41 == 1 )
      break;
    --v41;
    v40 += 2;
  }
  if ( !k )
  {
LABEL_82:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      765LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( v38 == -11 )
  {
    v45 = (void *)(*a2 + 4LL * k + 4 * ((2 * (*(_QWORD *)&v39 & 0xFFFFFFuLL) + 15) >> 2));
    v46 = 0;
  }
  else
  {
    v45 = 0LL;
    v46 = 1;
  }
  if ( v46 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      775LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v47 = std::wstring::wstring(pExceptionObject, v45);
  if ( v33 != (_OWORD *)v47 )
  {
    std::wstring::_Tidy_deallocate((__int64)v33);
    *v33 = *(_OWORD *)v47;
    v33[1] = *(_OWORD *)(v47 + 16);
    *(_QWORD *)(v47 + 16) = 0LL;
    *(_QWORD *)(v47 + 24) = 7LL;
    *(_WORD *)v47 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
  v114 = *a3;
  if ( (__int64 *)v114.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_86;
  v48 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v114.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_86;
  v49 = v114.m128i_i32[2] + ((2 * (*(_DWORD *)(v48 + 4LL * v114.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v50 = *(_DWORD *)(v48 + 4LL * v114.m128i_u32[2] + 8);
  if ( (_DWORD)v49 == v50 )
    goto LABEL_86;
  for ( m = *(unsigned int *)(v48 + 4 * v49); ; m = *(unsigned int *)(v48 + 4LL * (unsigned int)m) )
  {
    v52 = *(unsigned __int8 *)(v48 + 4LL * (unsigned int)m + 7);
    if ( (_BYTE)v52 != 0xFD )
    {
      v53 = *(_DWORD *)(v48 + 4LL * (unsigned int)m + 4) & 0xFFFFFFLL;
      v54 = (char *)(v48 + 12 + 4LL * (unsigned int)m);
      if ( v53 == 2 )
        break;
    }
LABEL_84:
    if ( (_DWORD)m == v50 )
      goto LABEL_86;
  }
  v55 = (char *)L"vt" - v54;
  while ( 1 )
  {
    v56 = *(_WORD *)&v54[v55];
    if ( *(_WORD *)v54 < v56 || *(_WORD *)v54 > v56 )
      goto LABEL_84;
    if ( v53 == 1 )
      break;
    --v53;
    v54 += 2;
  }
  if ( !(_DWORD)m )
  {
LABEL_86:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v57 = *a2 + 4LL * (unsigned int)m;
  switch ( v52 )
  {
    case 246:
      v58 = JsonImplementType<unsigned __int64>::GetUnchecked(v57);
      break;
    case 247:
      v58 = JsonImplementType<__int64>::GetUnchecked(v57, m, v54);
      if ( v58 >= 0x8000000000000000uLL )
        goto LABEL_171;
      break;
    case 248:
      v109 = JsonImplementType<double>::GetUnchecked(v57, m, v54);
      if ( v109 < 0.0 || v109 >= 1.844674407370955e19 )
        goto LABEL_171;
      v110 = 0LL;
      if ( v109 >= 9.223372036854776e18 )
      {
        v109 = v109 - 9.223372036854776e18;
        if ( v109 < 9.223372036854776e18 )
          v110 = 0x8000000000000000uLL;
      }
      v58 = v110 + (unsigned int)(int)v109;
      break;
    default:
      goto LABEL_171;
  }
  if ( v58 >= 0x100000000LL )
  {
LABEL_171:
    v59 = 0;
    LODWORD(v58) = 0;
    goto LABEL_92;
  }
  v59 = 1;
LABEL_92:
  v60 = v116;
  *(_DWORD *)(v116 + 128) = v58;
  if ( !v59 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v114 = *a3;
  if ( (__int64 *)v114.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_108;
  v61 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v114.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_108;
  v62 = v114.m128i_i32[2] + ((2 * (*(_DWORD *)(v61 + 4LL * v114.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v63 = *(_DWORD *)(v61 + 4LL * v114.m128i_u32[2] + 8);
  if ( (_DWORD)v62 == v63 )
    goto LABEL_108;
  for ( n = *(unsigned int *)(v61 + 4 * v62); ; n = *(unsigned int *)(v61 + 4LL * (unsigned int)n) )
  {
    v65 = *(unsigned __int8 *)(v61 + 4LL * (unsigned int)n + 7);
    if ( (_BYTE)v65 != 0xFD )
    {
      v66 = *(_DWORD *)(v61 + 4LL * (unsigned int)n + 4) & 0xFFFFFF;
      v67 = (char *)(v61 + 12 + 4LL * (unsigned int)n);
      if ( v66 == 2 )
        break;
    }
LABEL_106:
    if ( (_DWORD)n == v63 )
      goto LABEL_108;
  }
  v68 = (char *)((char *)L"op" - v67);
  while ( 1 )
  {
    v69 = *(_WORD *)&v68[(_QWORD)v67];
    if ( *(_WORD *)v67 < v69 || *(_WORD *)v67 > v69 )
      goto LABEL_106;
    if ( v66 == 1 )
      break;
    --v66;
    v67 += 2;
  }
  if ( !(_DWORD)n )
  {
LABEL_108:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v70 = *a2 + 4LL * (unsigned int)n;
  switch ( v65 )
  {
    case 246:
      v71 = JsonImplementType<unsigned __int64>::GetUnchecked(v70);
      break;
    case 247:
      v71 = JsonImplementType<__int64>::GetUnchecked(v70, n, v67);
      if ( v71 >= 0x8000000000000000uLL )
        goto LABEL_113;
      break;
    case 248:
      v111 = JsonImplementType<double>::GetUnchecked(v70, n, v67);
      if ( v111 < 0.0 || v111 >= 1.844674407370955e19 )
        goto LABEL_113;
      v112 = 0LL;
      if ( v111 >= 9.223372036854776e18 )
      {
        v111 = v111 - 9.223372036854776e18;
        if ( v111 < 9.223372036854776e18 )
          v112 = 0x8000000000000000uLL;
      }
      v71 = v112 + (unsigned int)(int)v111;
      break;
    default:
      goto LABEL_113;
  }
  if ( v71 >= 0x100000000LL )
  {
LABEL_113:
    LODWORD(v71) = 0;
    v72 = 1;
    goto LABEL_114;
  }
  v72 = 0;
LABEL_114:
  if ( v72 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v114 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                       &v118,
                       (unsigned int)v71,
                       0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v114) )
  {
    v73 = dword_1802E95E0[v114.m128i_i64[1]];
    LOBYTE(v115[0]) = 1;
    v115[1] = v73;
  }
  else
  {
    LOBYTE(v115[0]) = 0;
    v115[1] = 0;
  }
  if ( !LOBYTE(v115[0]) )
  {
    std::logic_error::logic_error(
      (std::logic_error *)pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  LOBYTE(v115[0]) = 1;
  *(_QWORD *)(v60 + 132) = *(_QWORD *)v115;
  v114 = *a3;
  v6.m128i_i64[0] = v60 + 144;
  *(_QWORD *)v115 = v60 + 144;
  if ( (__int64 *)v114.m128i_i64[0] != a2 )
    __int2c();
  v74 = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v75 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v114.m128i_u32[2] + 7) >= 0xFEu )
    {
      v76 = v114.m128i_i32[2] + ((2 * (*(_DWORD *)(v75 + 4LL * v114.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      v77 = *(_DWORD *)(v75 + 4LL * v114.m128i_u32[2] + 8);
      if ( (_DWORD)v76 != v77 )
      {
        for ( ii = *(_DWORD *)(v75 + 4 * v76); ; ii = *(_DWORD *)(v75 + 4LL * ii) )
        {
          if ( *(_BYTE *)(v75 + 4LL * ii + 7) != 0xFD )
          {
            v79 = *(_DWORD *)(v75 + 4LL * ii + 4) & 0xFFFFFF;
            v80 = (char *)(v75 + 12 + 4LL * ii);
            if ( v79 == 2 )
            {
              v81 = (char *)L"vl" - v80;
              while ( 1 )
              {
                v82 = *(_WORD *)&v80[v81];
                if ( *(_WORD *)v80 < v82 || *(_WORD *)v80 > v82 )
                  break;
                if ( v79 == 1 )
                {
                  v74 = ii;
                  goto LABEL_134;
                }
                --v79;
                v80 += 2;
              }
            }
          }
          if ( ii == v77 )
            break;
        }
      }
LABEL_134:
      v6.m128i_i64[0] = *(_QWORD *)v115;
    }
  }
  if ( !v74 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      742LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v83 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v74 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      743LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v84 = 0LL;
  if ( *((_DWORD *)a2 + 2) )
  {
    v104 = (unsigned int *)(v83 + 4LL * (v74 + ((2 * (*(_DWORD *)(v83 + 4LL * v74 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v84 = *v104;
      v104 = (unsigned int *)(v83 + 4 * v84);
    }
    while ( *((_BYTE *)v104 + 7) == 0xFD );
  }
  LODWORD(v85) = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v105 = (unsigned int *)(v83 + 4LL * *(unsigned int *)(v83 + 4LL * v74 + 8));
    do
    {
      v85 = *v105;
      v105 = (unsigned int *)(v83 + 4 * v85);
    }
    while ( *((_BYTE *)v105 + 7) == 0xFD );
  }
  while ( (_DWORD)v84 != (_DWORD)v85 )
  {
    v118 = v84;
    v95 = *a2 + 4 * v84;
    if ( *(_BYTE *)(v95 + 7) == 0xF5 )
    {
      v96 = (void *)(v95 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v95 + 4) & 0xFFFFFF) + 15) >> 2));
      v97 = 0;
    }
    else
    {
      v96 = 0LL;
      v97 = 1;
    }
    if ( v97 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        747LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v98 = *(_QWORD *)v6.m128i_i64[0];
    v114 = v6;
    v99 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
    v114.m128i_i64[1] = (__int64)v99;
    std::wstring::wstring(v99 + 4, v96);
    *v99 = v98;
    v99[1] = v98;
    v99[2] = v98;
    *((_WORD *)v99 + 12) = 0;
    v114.m128i_i64[1] = 0LL;
    v100 = (_DWORD)v99 + 32;
    v113 = v99;
    v6.m128i_i64[0] = *(_QWORD *)v115;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
      v115[0],
      (int)pExceptionObject,
      v101,
      v100,
      v113);
    v102 = (unsigned int *)(*a2 + 4 * v118);
    do
    {
      v84 = *v102;
      v102 = (unsigned int *)(*a2 + 4 * v84);
    }
    while ( *((_BYTE *)v102 + 7) == 0xFD );
  }
  v114 = *v117;
  if ( (__int64 *)v114.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_168;
  v86 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v114.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_168;
  v87 = v114.m128i_i32[2] + ((2 * (*(_DWORD *)(v86 + 4LL * v114.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v88 = *(_DWORD *)(v86 + 4LL * v114.m128i_u32[2] + 8);
  if ( (_DWORD)v87 == v88 )
    goto LABEL_168;
  for ( jj = *(_DWORD *)(v86 + 4 * v87); ; jj = *(_DWORD *)(v86 + 4LL * jj) )
  {
    v90 = *(_BYTE *)(v86 + 4LL * jj + 7);
    if ( v90 != -3 )
    {
      v91 = (char *)(v86 + 12 + 4LL * jj);
      v92 = *(_DWORD *)(v86 + 4LL * jj + 4) & 0xFFFFFF;
      if ( v92 == 3 )
        break;
    }
LABEL_154:
    if ( jj == v88 )
      goto LABEL_168;
  }
  v93 = (char *)((char *)L"tas" - v91);
  while ( 1 )
  {
    v94 = *(_WORD *)&v93[(_QWORD)v91];
    if ( *(_WORD *)v91 < v94 || *(_WORD *)v91 > v94 )
      goto LABEL_154;
    if ( v92 == 1 )
      break;
    --v92;
    v91 += 2;
  }
  if ( !jj )
  {
LABEL_168:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( v90 == -7 )
    v6.m128i_i8[8] = JsonImplementType<bool>::GetUnchecked(*a2 + 4LL * jj);
  result = v116;
  *(_BYTE *)(v116 + 160) = v6.m128i_i8[8];
  if ( v90 != -7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  return result;
}
