/*
 * XREFs of ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180120900
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180019224 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180019EFC (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x180046B48 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180049640 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A2968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _lambda_c3a366471b583ba383ba1d274330f9f0_::operator() @ 0x180120E5C (_lambda_c3a366471b583ba383ba1d274330f9f0_--operator().c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180120F5C (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x180121084 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x18012116C (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801212B0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180121818 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     WPP_SF_ @ 0x18015235C (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
BOOL *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied(__int64 a1, BOOL *a2)
{
  LPCWSTR pwszToken; // rbx
  unsigned __int64 v5; // rsi
  LPCWSTR v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  int i; // esi
  int v10; // eax
  unsigned int *v11; // r9
  wil::details::in1diag3 *v12; // rcx
  const wchar_t *v13; // rdx
  int TokenByKey; // eax
  __int64 v15; // r9
  __int64 v16; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  BOOL v19; // r10d
  __m128i v20; // xmm6
  _QWORD *v21; // rcx
  __int64 v22; // rax
  signed int v23; // edx
  __int64 v24; // r8
  int v25; // eax
  LPCWSTR v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  int v30; // eax
  __int64 v31; // rax
  CTpRequestMessage *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // eax
  __int128 v36; // [rsp+50h] [rbp-408h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-3F8h]
  int v38; // [rsp+64h] [rbp-3F4h]
  __m128i v39; // [rsp+70h] [rbp-3E8h]
  __int128 v40; // [rsp+80h] [rbp-3D8h] BYREF
  __int128 v41; // [rsp+90h] [rbp-3C8h] BYREF
  _QWORD v42[3]; // [rsp+A0h] [rbp-3B8h] BYREF
  char v43; // [rsp+B8h] [rbp-3A0h]
  void **v44; // [rsp+C0h] [rbp-398h] BYREF
  __int128 v45; // [rsp+C8h] [rbp-390h] BYREF
  int v46; // [rsp+D8h] [rbp-380h]
  __int128 v47; // [rsp+E0h] [rbp-378h]
  int v48; // [rsp+F0h] [rbp-368h]
  wchar_t *v49; // [rsp+100h] [rbp-358h]
  __int64 v50; // [rsp+108h] [rbp-350h]
  __m128i v51; // [rsp+110h] [rbp-348h]
  __int128 v52; // [rsp+120h] [rbp-338h]
  __m128i v53; // [rsp+130h] [rbp-328h] BYREF
  __m128i v54; // [rsp+140h] [rbp-318h] BYREF
  __int128 v55; // [rsp+150h] [rbp-308h] BYREF
  __m128i v56; // [rsp+160h] [rbp-2F8h] BYREF
  __m128i v57; // [rsp+170h] [rbp-2E8h] BYREF
  __m128i v58; // [rsp+180h] [rbp-2D8h] BYREF
  _BYTE v59[640]; // [rsp+190h] [rbp-2C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]
  BOOL v61; // [rsp+460h] [rbp+8h] BYREF
  BOOL *v62; // [rsp+468h] [rbp+10h]
  int v63; // [rsp+470h] [rbp+18h] BYREF
  struct _TOKEN_VALUE *v64; // [rsp+478h] [rbp+20h] BYREF

  v62 = a2;
  v61 = 0;
  v63 = 0;
  v42[0] = a1;
  v42[1] = &v61;
  v42[2] = &v63;
  v43 = 1;
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v59);
  v44 = &CTpArgumentSet::`vftable';
  v45 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v48 = -1;
  v36 = *(_OWORD *)&off_1802D30E0;
  pwszToken = (LPCWSTR)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 88);
  v6 = (LPCWSTR)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v6 = *(LPCWSTR *)pwszToken;
  v7 = *(_QWORD *)(a1 + 88);
  if ( v5 > 4 )
    v7 = 4LL;
  v8 = _o__wcsnicmp(v6, L"ctrl", v7);
  if ( !v8 )
    goto LABEL_32;
  for ( i = v8; i; i = v5 - DWORD2(v36) )
  {
    v36 = *(_OWORD *)&off_1802D30F0;
    v5 = *(_QWORD *)(a1 + 88);
    v27 = (LPCWSTR)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v27 = *(LPCWSTR *)pwszToken;
    v28 = *(_QWORD *)(a1 + 88);
    if ( v5 > 2 )
      v28 = 2LL;
    v29 = _o__wcsnicmp(v27, L"os", v28);
    if ( v29 )
      LODWORD(v5) = v29;
    else
      LODWORD(v5) = v5 - DWORD2(v36);
    if ( (_DWORD)v5 )
      goto LABEL_37;
    v30 = CTpRequestMessage::PopulateOsSection((CTpRequestMessage *)v59, (struct CTpArgumentSet *)&v44);
    if ( v30 >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      83LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v30);
LABEL_32:
    ;
  }
  v10 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v59, (struct CTpArgumentSet *)&v44);
  v12 = retaddr;
  if ( v10 >= 0 )
    goto LABEL_9;
  while ( 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      v12,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v10);
LABEL_37:
    v36 = *(_OWORD *)&off_1802DD290;
    v31 = *((_QWORD *)pwszToken + 2);
    if ( *((_QWORD *)pwszToken + 3) >= 8uLL )
      pwszToken = *(LPCWSTR *)pwszToken;
    *(_QWORD *)&v40 = pwszToken;
    *((_QWORD *)&v40 + 1) = v31;
    v41 = v40;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v41, (__int64 *)&v36) )
      break;
    v35 = CTpRequestMessage::PopulateHardwareSection(v32, (struct CTpArgumentSet *)&v44, v33, v34);
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        87LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v35);
LABEL_42:
      if ( v64[1].pwszToken )
      {
        pwszToken = v64[1].pwszToken;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_5a8bd7ba24b33473cf0efa680b1399cc_Traceguids);
        v15 = 2147943568LL;
      }
      goto LABEL_12;
    }
LABEL_9:
    pwszToken = 0LL;
    v13 = (const wchar_t *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v13 = *(const wchar_t **)v13;
    v64 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&v45, v13, &v64, v11);
    v15 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
      goto LABEL_42;
LABEL_12:
    if ( (int)v15 >= 0 )
    {
      v39.m128i_i64[0] = (__int64)pwszToken;
      v16 = -1LL;
      do
        ++v16;
      while ( pwszToken[v16] );
      v39.m128i_i64[1] = v16;
      v17 = *(_QWORD **)(a1 + 136);
      v18 = (_QWORD *)*v17;
      *(_QWORD *)&v40 = *v17;
      v19 = v61;
      v20 = v39;
      while ( v18 != v17 )
      {
        v21 = v18 + 4;
        v22 = *(_QWORD *)(a1 + 56);
        v23 = *(_DWORD *)(a1 + 64);
        v51.m128i_i64[0] = (__int64)word_1802EF930;
        v51.m128i_i64[1] = 0LL;
        v24 = v21[2];
        if ( v21[3] >= 8uLL )
          v21 = (_QWORD *)*v21;
        *(_QWORD *)&v52 = v21;
        *((_QWORD *)&v52 + 1) = v24;
        *(_QWORD *)&v36 = word_1802EF930;
        *((_QWORD *)&v36 + 1) = 0LL;
        v49 = word_1802EF930;
        v50 = 0LL;
        v53 = (__m128i)(unsigned __int64)word_1802EF930;
        LOBYTE(v37) = 0;
        v38 = 0;
        v54 = v51;
        v55 = v52;
        *(_QWORD *)&v41 = word_1802EF930;
        *((_QWORD *)&v41 + 1) = 0LL;
        v56 = (__m128i)(unsigned __int64)word_1802EF930;
        v39.m128i_i8[0] = 0;
        v39.m128i_i32[1] = 0;
        v57 = (__m128i)(unsigned __int64)word_1802EF930;
        v58 = v20;
        v25 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                &v58,
                &v57,
                v39.m128i_u32[0],
                &v56,
                (__int64 *)&v55,
                &v54,
                v37,
                &v53,
                v23,
                v22);
        v19 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult((BOOL *)&v64, v25, *(_QWORD *)(a1 + 56));
        v61 = v19;
        if ( v19 )
          break;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v40);
        v18 = (_QWORD *)v40;
      }
      *a2 = v19;
      v44 = &CTpArgumentSet::`vftable';
      CList<CStringMap::_TOKEN_VALUE>::Clear(&v45);
      CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v59);
      if ( v43 )
      {
        v43 = 0;
        lambda_c3a366471b583ba383ba1d274330f9f0_::operator()(v42);
      }
      return a2;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      97LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)v15);
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    92LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)0x87C51019LL);
  if ( v43 )
  {
    v43 = 0;
    lambda_c3a366471b583ba383ba1d274330f9f0_::operator()(v42);
  }
  return v62;
}
