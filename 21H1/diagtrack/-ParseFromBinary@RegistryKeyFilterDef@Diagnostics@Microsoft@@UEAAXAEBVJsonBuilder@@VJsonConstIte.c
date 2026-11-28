/*
 * XREFs of ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A35A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180053A90 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_180053A90.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A1580 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A2DCC (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A4E80 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800A54E0 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800A6AB8 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800F89A0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180132168 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ebx
  unsigned int i; // edx
  int v11; // edi
  __int64 v12; // rax
  char *v13; // r8
  char *v14; // r10
  unsigned __int16 v15; // r11
  __int64 v16; // rcx
  unsigned __int64 Unchecked; // rax
  char v18; // cl
  char **v19; // r12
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
  __int64 v30; // r8
  void *v31; // rdx
  unsigned __int64 v32; // r8
  char v33; // al
  char **v34; // rbx
  char **v35; // r12
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // r15d
  unsigned int k; // edx
  char v40; // bl
  int v41; // edi
  char *v42; // r8
  __int64 v43; // r9
  signed __int64 v44; // r11
  unsigned __int16 v45; // ax
  unsigned __int64 v46; // r8
  __int64 v47; // r8
  void *v48; // rdx
  unsigned __int64 v49; // r8
  char v50; // al
  char **v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // edi
  unsigned int m; // edx
  int v56; // ebx
  __int64 v57; // rax
  char *v58; // r8
  signed __int64 v59; // r11
  unsigned __int16 v60; // r10
  __int64 v61; // rcx
  unsigned __int64 v62; // rax
  char v63; // cl
  __int64 v64; // r15
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // edi
  unsigned int n; // edx
  int v69; // ebx
  __int64 v70; // rax
  char *v71; // r8
  char *v72; // r11
  unsigned __int16 v73; // r10
  __int64 v74; // rcx
  unsigned __int64 v75; // rax
  char v76; // cl
  int v77; // eax
  unsigned int v78; // r10d
  __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // edi
  unsigned int ii; // r8d
  __int64 v83; // rax
  char *v84; // rdx
  signed __int64 v85; // rbx
  unsigned __int16 v86; // r11
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r12
  __int64 v90; // rcx
  __int64 v91; // rax
  int v92; // edi
  unsigned int jj; // edx
  char v94; // r10
  char *v95; // r8
  __int64 v96; // rax
  char *v97; // r11
  unsigned __int16 v98; // bx
  __int64 v99; // rcx
  void *v100; // r13
  unsigned __int64 v101; // r15
  char v102; // al
  char *v103; // rbx
  char **v104; // rdi
  _QWORD *v105; // r9
  __int64 v106; // r8
  unsigned int *v107; // rax
  __int64 result; // rax
  unsigned int *v109; // r8
  unsigned int *v110; // r8
  __int64 v111; // r8
  double v112; // xmm0_8
  __int64 v113; // rcx
  double v114; // xmm0_8
  unsigned __int64 v115; // rcx
  double v116; // xmm0_8
  unsigned __int64 v117; // rcx
  char *v118; // [rsp+28h] [rbp-79h]
  __m128i v119; // [rsp+38h] [rbp-69h] BYREF
  int v120[2]; // [rsp+48h] [rbp-59h]
  __int64 v121; // [rsp+50h] [rbp-51h]
  __m128i *v122; // [rsp+58h] [rbp-49h]
  __int64 v123; // [rsp+60h] [rbp-41h] BYREF
  char *pExceptionObject[4]; // [rsp+70h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v122 = a3;
  v121 = a1;
  v119 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v119);
  v119 = *a3;
  if ( (__int64 *)v119.m128i_i64[0] != a2 )
    __int2c();
  v6.m128i_i64[1] = 0LL;
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_55;
  v7 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v119.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_55;
  v8 = v119.m128i_i32[2] + ((2 * (*(_DWORD *)(v7 + 4LL * v119.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v9 = *(_DWORD *)(v7 + 4LL * v119.m128i_u32[2] + 8);
  if ( (_DWORD)v8 == v9 )
    goto LABEL_55;
  for ( i = *(_DWORD *)(v7 + 4 * v8); ; i = *(_DWORD *)(v7 + 4LL * i) )
  {
    v11 = *(unsigned __int8 *)(v7 + 4LL * i + 7);
    if ( (_BYTE)v11 != 0xFD )
    {
      v12 = *(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFF;
      v13 = (char *)(v7 + 12 + 4LL * i);
      if ( v12 == 2 )
        break;
    }
LABEL_14:
    if ( i == v9 )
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
  if ( !i )
  {
LABEL_55:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v16 = *a2 + 4LL * i;
  if ( v11 != 246 )
  {
    if ( v11 == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v16);
      if ( Unchecked < v46 )
        goto LABEL_19;
    }
    else if ( v11 == 248 )
    {
      v112 = JsonImplementType<double>::GetUnchecked(v16);
      if ( v112 >= 0.0 && v112 < 1.844674407370955e19 )
      {
        v113 = 0LL;
        if ( v112 >= 9.223372036854776e18 )
        {
          v112 = v112 - 9.223372036854776e18;
          if ( v112 < 9.223372036854776e18 )
            v113 = v111;
        }
        Unchecked = v113 + (unsigned int)(int)v112;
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
      (void *)0x322,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  *(_QWORD *)(a1 + 56) = Unchecked;
  v119 = *a3;
  v19 = (char **)(a1 + 64);
  if ( (__int64 *)v119.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_56;
  v20 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v119.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_56;
  v21 = v119.m128i_i32[2] + ((2 * (*(_DWORD *)(v20 + 4LL * v119.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v22 = *(_DWORD *)(v20 + 4LL * v119.m128i_u32[2] + 8);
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
      (void *)0x2FD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v30 = *a2 + 4LL * j;
  if ( v24 == -11 )
  {
    v31 = (void *)(v30 + 4 * ((2 * (unsigned __int64)(v25 & 0xFFFFFF) + 15) >> 2));
    v32 = (unsigned __int64)*(unsigned int *)(v30 + 8) >> 1;
    v33 = 0;
  }
  else
  {
    v31 = 0LL;
    v32 = 0LL;
    v33 = 1;
  }
  if ( v33 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x307,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v34 = std::wstring::wstring(pExceptionObject, v31, v32);
  if ( v19 != v34 )
  {
    std::wstring::_Tidy_deallocate((__int64)v19);
    *(_OWORD *)v19 = *(_OWORD *)v34;
    *((_OWORD *)v19 + 1) = *((_OWORD *)v34 + 1);
    v34[2] = 0LL;
    v34[3] = (char *)7;
    *(_WORD *)v34 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
  v119 = *a3;
  v35 = (char **)(v121 + 96);
  if ( (__int64 *)v119.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_82;
  v36 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v119.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_82;
  v37 = v119.m128i_i32[2] + ((2 * (*(_DWORD *)(v36 + 4LL * v119.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v38 = *(_DWORD *)(v36 + 4LL * v119.m128i_u32[2] + 8);
  if ( (_DWORD)v37 == v38 )
    goto LABEL_82;
  for ( k = *(_DWORD *)(v36 + 4 * v37); ; k = *(_DWORD *)(v36 + 4LL * k) )
  {
    v40 = *(_BYTE *)(v36 + 4LL * k + 7);
    if ( v40 != -3 )
    {
      v41 = *(_DWORD *)(v36 + 4LL * k + 4);
      v42 = (char *)(v36 + 12 + 4LL * k);
      if ( (v41 & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_61:
    if ( k == v38 )
      goto LABEL_82;
  }
  v43 = 2LL;
  v44 = (char *)L"vn" - v42;
  while ( 1 )
  {
    v45 = *(_WORD *)&v42[v44];
    if ( *(_WORD *)v42 < v45 || *(_WORD *)v42 > v45 )
      goto LABEL_61;
    if ( v43 == 1 )
      break;
    --v43;
    v42 += 2;
  }
  if ( !k )
  {
LABEL_82:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2FD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v47 = *a2 + 4LL * k;
  if ( v40 == -11 )
  {
    v48 = (void *)(v47 + 4 * ((2 * (*(_QWORD *)&v41 & 0xFFFFFFuLL) + 15) >> 2));
    v49 = (unsigned __int64)*(unsigned int *)(v47 + 8) >> 1;
    v50 = 0;
  }
  else
  {
    v48 = 0LL;
    v49 = 0LL;
    v50 = 1;
  }
  if ( v50 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x307,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v51 = std::wstring::wstring(pExceptionObject, v48, v49);
  if ( v35 != v51 )
  {
    std::wstring::_Tidy_deallocate((__int64)v35);
    *(_OWORD *)v35 = *(_OWORD *)v51;
    *((_OWORD *)v35 + 1) = *((_OWORD *)v51 + 1);
    v51[2] = 0LL;
    v51[3] = (char *)7;
    *(_WORD *)v51 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
  v119 = *a3;
  if ( (__int64 *)v119.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_86;
  v52 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v119.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_86;
  v53 = v119.m128i_i32[2] + ((2 * (*(_DWORD *)(v52 + 4LL * v119.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v54 = *(_DWORD *)(v52 + 4LL * v119.m128i_u32[2] + 8);
  if ( (_DWORD)v53 == v54 )
    goto LABEL_86;
  for ( m = *(_DWORD *)(v52 + 4 * v53); ; m = *(_DWORD *)(v52 + 4LL * m) )
  {
    v56 = *(unsigned __int8 *)(v52 + 4LL * m + 7);
    if ( (_BYTE)v56 != 0xFD )
    {
      v57 = *(_DWORD *)(v52 + 4LL * m + 4) & 0xFFFFFFLL;
      v58 = (char *)(v52 + 12 + 4LL * m);
      if ( v57 == 2 )
        break;
    }
LABEL_84:
    if ( m == v54 )
      goto LABEL_86;
  }
  v59 = (char *)L"vt" - v58;
  while ( 1 )
  {
    v60 = *(_WORD *)&v58[v59];
    if ( *(_WORD *)v58 < v60 || *(_WORD *)v58 > v60 )
      goto LABEL_84;
    if ( v57 == 1 )
      break;
    --v57;
    v58 += 2;
  }
  if ( !m )
  {
LABEL_86:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v61 = *a2 + 4LL * m;
  switch ( v56 )
  {
    case 246:
      v62 = JsonImplementType<unsigned __int64>::GetUnchecked(v61);
      break;
    case 247:
      v62 = JsonImplementType<__int64>::GetUnchecked(v61);
      if ( v62 >= 0x8000000000000000uLL )
        goto LABEL_171;
      break;
    case 248:
      v114 = JsonImplementType<double>::GetUnchecked(v61);
      if ( v114 < 0.0 || v114 >= 1.844674407370955e19 )
        goto LABEL_171;
      v115 = 0LL;
      if ( v114 >= 9.223372036854776e18 )
      {
        v114 = v114 - 9.223372036854776e18;
        if ( v114 < 9.223372036854776e18 )
          v115 = 0x8000000000000000uLL;
      }
      v62 = v115 + (unsigned int)(int)v114;
      break;
    default:
      goto LABEL_171;
  }
  if ( v62 >= 0x100000000LL )
  {
LABEL_171:
    v63 = 0;
    LODWORD(v62) = 0;
    goto LABEL_92;
  }
  v63 = 1;
LABEL_92:
  v64 = v121;
  *(_DWORD *)(v121 + 128) = v62;
  if ( !v63 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x322,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v119 = *a3;
  if ( (__int64 *)v119.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_108;
  v65 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v119.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_108;
  v66 = v119.m128i_i32[2] + ((2 * (*(_DWORD *)(v65 + 4LL * v119.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v67 = *(_DWORD *)(v65 + 4LL * v119.m128i_u32[2] + 8);
  if ( (_DWORD)v66 == v67 )
    goto LABEL_108;
  for ( n = *(_DWORD *)(v65 + 4 * v66); ; n = *(_DWORD *)(v65 + 4LL * n) )
  {
    v69 = *(unsigned __int8 *)(v65 + 4LL * n + 7);
    if ( (_BYTE)v69 != 0xFD )
    {
      v70 = *(_DWORD *)(v65 + 4LL * n + 4) & 0xFFFFFF;
      v71 = (char *)(v65 + 12 + 4LL * n);
      if ( v70 == 2 )
        break;
    }
LABEL_106:
    if ( n == v67 )
      goto LABEL_108;
  }
  v72 = (char *)((char *)L"op" - v71);
  while ( 1 )
  {
    v73 = *(_WORD *)&v72[(_QWORD)v71];
    if ( *(_WORD *)v71 < v73 || *(_WORD *)v71 > v73 )
      goto LABEL_106;
    if ( v70 == 1 )
      break;
    --v70;
    v71 += 2;
  }
  if ( !n )
  {
LABEL_108:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v74 = *a2 + 4LL * n;
  switch ( v69 )
  {
    case 246:
      v75 = JsonImplementType<unsigned __int64>::GetUnchecked(v74);
      break;
    case 247:
      v75 = JsonImplementType<__int64>::GetUnchecked(v74);
      if ( v75 >= 0x8000000000000000uLL )
        goto LABEL_113;
      break;
    case 248:
      v116 = JsonImplementType<double>::GetUnchecked(v74);
      if ( v116 < 0.0 || v116 >= 1.844674407370955e19 )
        goto LABEL_113;
      v117 = 0LL;
      if ( v116 >= 9.223372036854776e18 )
      {
        v116 = v116 - 9.223372036854776e18;
        if ( v116 < 9.223372036854776e18 )
          v117 = 0x8000000000000000uLL;
      }
      v75 = v117 + (unsigned int)(int)v116;
      break;
    default:
      goto LABEL_113;
  }
  if ( v75 >= 0x100000000LL )
  {
LABEL_113:
    LODWORD(v75) = 0;
    v76 = 1;
    goto LABEL_114;
  }
  v76 = 0;
LABEL_114:
  if ( v76 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x322,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v119 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                       &v123,
                       (unsigned int)v75,
                       0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v119) )
  {
    v77 = dword_1802E9310[v119.m128i_i64[1]];
    LOBYTE(v120[0]) = 1;
    v120[1] = v77;
  }
  else
  {
    LOBYTE(v120[0]) = 0;
    v120[1] = 0;
  }
  if ( !LOBYTE(v120[0]) )
  {
    std::logic_error::logic_error(
      (std::logic_error *)pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  LOBYTE(v120[0]) = 1;
  *(_QWORD *)(v64 + 132) = *(_QWORD *)v120;
  v119 = *a3;
  v6.m128i_i64[0] = v64 + 144;
  *(_QWORD *)v120 = v64 + 144;
  if ( (__int64 *)v119.m128i_i64[0] != a2 )
    __int2c();
  v78 = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v79 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v119.m128i_u32[2] + 7) >= 0xFEu )
    {
      v80 = v119.m128i_i32[2] + ((2 * (*(_DWORD *)(v79 + 4LL * v119.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      v81 = *(_DWORD *)(v79 + 4LL * v119.m128i_u32[2] + 8);
      if ( (_DWORD)v80 != v81 )
      {
        for ( ii = *(_DWORD *)(v79 + 4 * v80); ; ii = *(_DWORD *)(v79 + 4LL * ii) )
        {
          if ( *(_BYTE *)(v79 + 4LL * ii + 7) != 0xFD )
          {
            v83 = *(_DWORD *)(v79 + 4LL * ii + 4) & 0xFFFFFF;
            v84 = (char *)(v79 + 12 + 4LL * ii);
            if ( v83 == 2 )
            {
              v85 = (char *)L"vl" - v84;
              while ( 1 )
              {
                v86 = *(_WORD *)&v84[v85];
                if ( *(_WORD *)v84 < v86 || *(_WORD *)v84 > v86 )
                  break;
                if ( v83 == 1 )
                {
                  v78 = ii;
                  goto LABEL_134;
                }
                --v83;
                v84 += 2;
              }
            }
          }
          if ( ii == v81 )
            break;
        }
      }
LABEL_134:
      v6.m128i_i64[0] = *(_QWORD *)v120;
    }
  }
  if ( !v78 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v87 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v78 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v88 = 0LL;
  if ( *((_DWORD *)a2 + 2) )
  {
    v109 = (unsigned int *)(v87 + 4LL * (v78 + ((2 * (*(_DWORD *)(v87 + 4LL * v78 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v88 = *v109;
      v109 = (unsigned int *)(v87 + 4 * v88);
    }
    while ( *((_BYTE *)v109 + 7) == 0xFD );
  }
  LODWORD(v89) = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v110 = (unsigned int *)(v87 + 4LL * *(unsigned int *)(v87 + 4LL * v78 + 8));
    do
    {
      v89 = *v110;
      v110 = (unsigned int *)(v87 + 4 * v89);
    }
    while ( *((_BYTE *)v110 + 7) == 0xFD );
  }
  while ( (_DWORD)v88 != (_DWORD)v89 )
  {
    v123 = v88;
    v99 = *a2 + 4 * v88;
    if ( *(_BYTE *)(v99 + 7) == 0xF5 )
    {
      v100 = (void *)(v99 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v99 + 4) & 0xFFFFFF) + 15) >> 2));
      v101 = (unsigned __int64)*(unsigned int *)(v99 + 8) >> 1;
      v102 = 0;
    }
    else
    {
      v100 = 0LL;
      v101 = 0LL;
      v102 = 1;
    }
    if ( v102 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2EB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v103 = *(char **)v6.m128i_i64[0];
    v119 = v6;
    v104 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
    v119.m128i_i64[1] = (__int64)v104;
    std::wstring::wstring(v104 + 4, v100, v101);
    *v104 = v103;
    v104[1] = v103;
    v104[2] = v103;
    *((_WORD *)v104 + 12) = 0;
    v119.m128i_i64[1] = 0LL;
    v105 = v104 + 4;
    v118 = (char *)v104;
    v6.m128i_i64[0] = *(_QWORD *)v120;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
      *(_QWORD **)v120,
      (__int64)pExceptionObject,
      v106,
      v105,
      v118);
    v107 = (unsigned int *)(*a2 + 4 * v123);
    do
    {
      v88 = *v107;
      v107 = (unsigned int *)(*a2 + 4 * v88);
    }
    while ( *((_BYTE *)v107 + 7) == 0xFD );
  }
  v119 = *v122;
  if ( (__int64 *)v119.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_168;
  v90 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v119.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_168;
  v91 = v119.m128i_i32[2] + ((2 * (*(_DWORD *)(v90 + 4LL * v119.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v92 = *(_DWORD *)(v90 + 4LL * v119.m128i_u32[2] + 8);
  if ( (_DWORD)v91 == v92 )
    goto LABEL_168;
  for ( jj = *(_DWORD *)(v90 + 4 * v91); ; jj = *(_DWORD *)(v90 + 4LL * jj) )
  {
    v94 = *(_BYTE *)(v90 + 4LL * jj + 7);
    if ( v94 != -3 )
    {
      v95 = (char *)(v90 + 12 + 4LL * jj);
      v96 = *(_DWORD *)(v90 + 4LL * jj + 4) & 0xFFFFFF;
      if ( v96 == 3 )
        break;
    }
LABEL_154:
    if ( jj == v92 )
      goto LABEL_168;
  }
  v97 = (char *)((char *)L"tas" - v95);
  while ( 1 )
  {
    v98 = *(_WORD *)&v97[(_QWORD)v95];
    if ( *(_WORD *)v95 < v98 || *(_WORD *)v95 > v98 )
      goto LABEL_154;
    if ( v96 == 1 )
      break;
    --v96;
    v95 += 2;
  }
  if ( !jj )
  {
LABEL_168:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( v94 == -7 )
    v6.m128i_i8[8] = JsonImplementType<bool>::GetUnchecked(*a2 + 4LL * jj);
  result = v121;
  *(_BYTE *)(v121 + 160) = v6.m128i_i8[8];
  if ( v94 != -7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x322,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  return result;
}
