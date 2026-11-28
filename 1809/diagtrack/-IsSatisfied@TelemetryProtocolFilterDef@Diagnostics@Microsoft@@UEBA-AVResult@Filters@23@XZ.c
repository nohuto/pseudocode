/*
 * XREFs of ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016F580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801607D8 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_a5103a67268948d099b310efa94b174d_::operator() @ 0x180166010 (_lambda_a5103a67268948d099b310efa94b174d_--operator().c)
 *     WPP_SF_ @ 0x1801D8A1C (WPP_SF_.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x1801D8AC4 (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801D8CB4 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D903C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D95A4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D9D90 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801DA3A4 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1801DD818 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@000W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18025A4B4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
BOOL *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied(__int64 a1, BOOL *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  unsigned int *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  CTpRequestMessage *v14; // rcx
  int v15; // eax
  LPCWSTR pwszToken; // rbx
  const wchar_t *v17; // rdx
  int TokenByKey; // eax
  __int64 v19; // r9
  __int64 v20; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  BOOL v23; // r10d
  __int128 v24; // xmm6
  _QWORD *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  int v28; // r15d
  CStringMap::_TOKEN_VALUE *v29; // rsi
  CStringMap::_TOKEN_VALUE *v30; // r14
  CStringMap::_TOKEN_VALUE *v31; // rbx
  __int128 v33; // [rsp+30h] [rbp-388h] BYREF
  __int128 v34; // [rsp+40h] [rbp-378h] BYREF
  __int128 v35; // [rsp+50h] [rbp-368h] BYREF
  __int128 v36; // [rsp+60h] [rbp-358h]
  __int128 v37; // [rsp+70h] [rbp-348h] BYREF
  int *v38; // [rsp+80h] [rbp-338h]
  __int128 v39; // [rsp+90h] [rbp-328h] BYREF
  int *v40; // [rsp+A0h] [rbp-318h]
  char v41; // [rsp+A8h] [rbp-310h]
  void **v42; // [rsp+B0h] [rbp-308h] BYREF
  CStringMap::_TOKEN_VALUE *v43; // [rsp+B8h] [rbp-300h] BYREF
  CStringMap::_TOKEN_VALUE *v44; // [rsp+C0h] [rbp-2F8h]
  int v45; // [rsp+C8h] [rbp-2F0h]
  __int128 v46; // [rsp+D0h] [rbp-2E8h]
  int v47; // [rsp+E0h] [rbp-2D8h]
  __int64 v48; // [rsp+E8h] [rbp-2D0h]
  __int128 v49; // [rsp+F0h] [rbp-2C8h] BYREF
  __int128 v50; // [rsp+100h] [rbp-2B8h] BYREF
  __int128 v51; // [rsp+110h] [rbp-2A8h] BYREF
  _BYTE v52[592]; // [rsp+120h] [rbp-298h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+0h]
  BOOL v54; // [rsp+3C0h] [rbp+8h] BYREF
  BOOL *v55; // [rsp+3C8h] [rbp+10h]
  int v56; // [rsp+3D0h] [rbp+18h] BYREF
  struct _TOKEN_VALUE *v57; // [rsp+3D8h] [rbp+20h] BYREF

  v55 = a2;
  v48 = -2LL;
  v54 = 0;
  v56 = 0;
  *(_QWORD *)&v37 = a1;
  *((_QWORD *)&v37 + 1) = &v54;
  v38 = &v56;
  v39 = v37;
  v40 = &v56;
  v41 = 1;
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v52);
  v42 = &CTpArgumentSet::`vftable';
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v46 = 0LL;
  v47 = -1;
  v35 = *(_OWORD *)&off_180270BF0;
  v4 = (__int64 *)(a1 + 72);
  v5 = a1 + 72;
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v5 = *v4;
  v6 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&v33 = v5;
  *((_QWORD *)&v33 + 1) = v6;
  v34 = v33;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v35) )
  {
    v7 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v52, (struct CTpArgumentSet *)&v42);
    if ( v7 >= 0 )
      goto LABEL_16;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v7);
  }
  v35 = *(_OWORD *)&off_180270BD0;
  v9 = a1 + 72;
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v9 = *v4;
  v10 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&v33 = v9;
  *((_QWORD *)&v33 + 1) = v10;
  v34 = v33;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v35) )
  {
    v11 = CTpRequestMessage::PopulateOsSection((CTpRequestMessage *)v52, (struct CTpArgumentSet *)&v42);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        83LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_11;
    }
LABEL_16:
    pwszToken = 0LL;
    v17 = (const wchar_t *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v17 = *(const wchar_t **)v17;
    v57 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&v43, v17, &v57, v8);
    v19 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
    {
      if ( v57[1].pwszToken )
      {
        pwszToken = v57[1].pwszToken;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            15LL,
            &WPP_363f73973b2c3c942619c9ec57eb86f4_Traceguids,
            (unsigned int)TokenByKey);
        v19 = 2147943568LL;
      }
    }
    if ( (int)v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        97LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)v19);
    *(_QWORD *)&v36 = pwszToken;
    v20 = -1LL;
    do
      ++v20;
    while ( pwszToken[v20] );
    *((_QWORD *)&v36 + 1) = v20;
    v21 = *(_QWORD **)(a1 + 136);
    v22 = (_QWORD *)*v21;
    *(_QWORD *)&v33 = *v21;
    v23 = v54;
    v24 = v36;
    while ( v22 != v21 )
    {
      *(_QWORD *)&v36 = &pwsz;
      *((_QWORD *)&v36 + 1) = 0LL;
      v49 = (unsigned __int64)&pwsz;
      v25 = v22 + 4;
      if ( v22[7] >= 8uLL )
        v25 = (_QWORD *)v22[4];
      v26 = v22[6];
      *(_QWORD *)&v34 = v25;
      *((_QWORD *)&v34 + 1) = v26;
      v50 = v34;
      *(_QWORD *)&v35 = &pwsz;
      *((_QWORD *)&v35 + 1) = 0LL;
      v51 = (unsigned __int64)&pwsz;
      v37 = v24;
      v27 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              (unsigned int)&v37,
              (unsigned int)&v51,
              (unsigned int)&v50,
              (unsigned int)&v49,
              *(_DWORD *)(a1 + 64),
              *(_QWORD *)(a1 + 56));
      v23 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult((BOOL *)&v57, v27, *(_QWORD *)(a1 + 56));
      v54 = v23;
      if ( v23 )
        break;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v33);
      v22 = (_QWORD *)v33;
    }
    *a2 = v23;
    v28 = v45;
    v29 = v44;
    v30 = v43;
    while ( v30 )
    {
      v31 = v30;
      v30 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)v30 + 4);
      if ( v31 == v29 )
        v29 = 0LL;
      CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v31);
      operator delete(v31, (const struct std::nothrow_t *)0x28);
      --v28;
    }
    CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v52);
    v41 = 0;
    lambda_a5103a67268948d099b310efa94b174d_::operator()(&v39);
    return a2;
  }
LABEL_11:
  v35 = *(_OWORD *)&off_180270BE0;
  v12 = a1 + 72;
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v12 = *v4;
  v13 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&v33 = v12;
  *((_QWORD *)&v33 + 1) = v13;
  v34 = v33;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v34, &v35) )
  {
    v15 = CTpRequestMessage::PopulateHardwareSection(v14, (struct CTpArgumentSet *)&v42);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        87LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v15);
    goto LABEL_16;
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    92LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)0x64A);
  if ( v41 )
  {
    v41 = 0;
    lambda_a5103a67268948d099b310efa94b174d_::operator()(&v39);
  }
  return v55;
}
