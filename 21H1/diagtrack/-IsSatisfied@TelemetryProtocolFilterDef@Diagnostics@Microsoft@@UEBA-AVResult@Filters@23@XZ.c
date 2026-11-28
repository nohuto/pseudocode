/*
 * XREFs of ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069E50
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180051698 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18006732C (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     _lambda_c3a366471b583ba383ba1d274330f9f0_::operator() @ 0x18006A3AC (_lambda_c3a366471b583ba383ba1d274330f9f0_--operator().c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18006A4AC (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18006A634 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x18006A71C (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006AE38 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180087EF4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180088BCC (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180138450 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     WPP_SF_ @ 0x180161020 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
_DWORD *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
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
  int v19; // r10d
  __int128 v20; // xmm6
  _QWORD *v21; // rcx
  __int64 v22; // rax
  int v23; // edx
  __int64 v24; // r8
  unsigned int v25; // eax
  LPCWSTR v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  int v30; // eax
  __int64 v31; // rax
  CTpRequestMessage *v32; // rcx
  int v33; // eax
  int v34; // [rsp+20h] [rbp-418h]
  __int128 v35; // [rsp+50h] [rbp-3E8h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-3D8h]
  int v37; // [rsp+64h] [rbp-3D4h]
  __int128 v38; // [rsp+70h] [rbp-3C8h]
  __int128 v39; // [rsp+80h] [rbp-3B8h] BYREF
  __int128 v40; // [rsp+90h] [rbp-3A8h] BYREF
  _QWORD v41[3]; // [rsp+A0h] [rbp-398h] BYREF
  char v42; // [rsp+B8h] [rbp-380h]
  void **v43; // [rsp+C0h] [rbp-378h] BYREF
  __int128 v44; // [rsp+C8h] [rbp-370h] BYREF
  int v45; // [rsp+D8h] [rbp-360h]
  __int128 v46; // [rsp+E0h] [rbp-358h]
  int v47; // [rsp+F0h] [rbp-348h]
  wchar_t *v48; // [rsp+100h] [rbp-338h]
  __int64 v49; // [rsp+108h] [rbp-330h]
  __int128 v50; // [rsp+110h] [rbp-328h]
  __int128 v51; // [rsp+120h] [rbp-318h]
  __int128 v52; // [rsp+130h] [rbp-308h] BYREF
  __int128 v53; // [rsp+140h] [rbp-2F8h] BYREF
  __int128 v54; // [rsp+150h] [rbp-2E8h] BYREF
  __int128 v55; // [rsp+160h] [rbp-2D8h] BYREF
  __int128 v56; // [rsp+170h] [rbp-2C8h] BYREF
  __int128 v57; // [rsp+180h] [rbp-2B8h] BYREF
  _BYTE v58[608]; // [rsp+190h] [rbp-2A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+0h]
  int v60; // [rsp+440h] [rbp+8h] BYREF
  _DWORD *v61; // [rsp+448h] [rbp+10h]
  int v62; // [rsp+450h] [rbp+18h] BYREF
  struct _TOKEN_VALUE *v63; // [rsp+458h] [rbp+20h] BYREF

  v61 = a2;
  v60 = 0;
  v62 = 0;
  v41[0] = a1;
  v41[1] = &v60;
  v41[2] = &v62;
  v42 = 1;
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v58);
  v43 = &CTpArgumentSet::`vftable';
  v44 = 0LL;
  v45 = 0;
  v46 = 0LL;
  v47 = -1;
  v35 = *(_OWORD *)&off_1802CCFD8;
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
  for ( i = v8; i; i = v5 - DWORD2(v35) )
  {
    v35 = *(_OWORD *)&off_1802CCFF8;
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
      LODWORD(v5) = v5 - DWORD2(v35);
    if ( (_DWORD)v5 )
      goto LABEL_37;
    v30 = CTpRequestMessage::PopulateOsSection((CTpRequestMessage *)v58, (struct CTpArgumentSet *)&v43);
    if ( v30 >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x53,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v30,
      v34);
LABEL_32:
    ;
  }
  v10 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v58, (struct CTpArgumentSet *)&v43);
  v12 = retaddr;
  if ( v10 >= 0 )
    goto LABEL_9;
  while ( 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      v12,
      (void *)0x4F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v10,
      v34);
LABEL_37:
    v35 = *(_OWORD *)&off_1802D9F50;
    v31 = *((_QWORD *)pwszToken + 2);
    if ( *((_QWORD *)pwszToken + 3) >= 8uLL )
      pwszToken = *(LPCWSTR *)pwszToken;
    *(_QWORD *)&v39 = pwszToken;
    *((_QWORD *)&v39 + 1) = v31;
    v40 = v39;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v40, &v35) )
      break;
    v33 = CTpRequestMessage::PopulateHardwareSection(v32, (struct CTpArgumentSet *)&v43);
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x57,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v33,
        v34);
LABEL_42:
      if ( v63[1].pwszToken )
      {
        pwszToken = v63[1].pwszToken;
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
    v63 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&v44, v13, &v63, v11);
    v15 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
      goto LABEL_42;
LABEL_12:
    if ( (int)v15 >= 0 )
    {
      *(_QWORD *)&v38 = pwszToken;
      v16 = -1LL;
      do
        ++v16;
      while ( pwszToken[v16] );
      *((_QWORD *)&v38 + 1) = v16;
      v17 = *(_QWORD **)(a1 + 136);
      v18 = (_QWORD *)*v17;
      *(_QWORD *)&v39 = *v17;
      v19 = v60;
      v20 = v38;
      while ( v18 != v17 )
      {
        v21 = v18 + 4;
        v22 = *(_QWORD *)(a1 + 56);
        v23 = *(_DWORD *)(a1 + 64);
        *(_QWORD *)&v50 = word_1802E8084;
        *((_QWORD *)&v50 + 1) = 0LL;
        v24 = v21[2];
        if ( v21[3] >= 8uLL )
          v21 = (_QWORD *)*v21;
        *(_QWORD *)&v51 = v21;
        *((_QWORD *)&v51 + 1) = v24;
        *(_QWORD *)&v35 = word_1802E8084;
        *((_QWORD *)&v35 + 1) = 0LL;
        v48 = word_1802E8084;
        v49 = 0LL;
        v52 = (unsigned __int64)word_1802E8084;
        LOBYTE(v36) = 0;
        v37 = 0;
        v53 = v50;
        v54 = v51;
        *(_QWORD *)&v40 = word_1802E8084;
        *((_QWORD *)&v40 + 1) = 0LL;
        v55 = (unsigned __int64)word_1802E8084;
        LOBYTE(v38) = 0;
        DWORD1(v38) = 0;
        v56 = (unsigned __int64)word_1802E8084;
        v57 = v20;
        v25 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                (unsigned int)&v57,
                (unsigned int)&v56,
                v38,
                (unsigned int)&v55,
                (__int64)&v54,
                (__int64)&v53,
                v36,
                (__int64)&v52,
                v23,
                v22);
        v19 = *(_DWORD *)Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v63, v25, *(_QWORD *)(a1 + 56));
        v60 = v19;
        if ( v19 == 1 )
          break;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v39);
        v18 = (_QWORD *)v39;
      }
      *a2 = v19;
      v43 = &CTpArgumentSet::`vftable';
      CList<CStringMap::_TOKEN_VALUE>::Clear(&v44);
      CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v58);
      if ( v42 )
      {
        v42 = 0;
        lambda_c3a366471b583ba383ba1d274330f9f0_::operator()(v41);
      }
      return a2;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)v15,
      v34);
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x5C,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)0x87C51019LL,
    v34);
  if ( v42 )
  {
    v42 = 0;
    lambda_c3a366471b583ba383ba1d274330f9f0_::operator()(v41);
  }
  return v61;
}
