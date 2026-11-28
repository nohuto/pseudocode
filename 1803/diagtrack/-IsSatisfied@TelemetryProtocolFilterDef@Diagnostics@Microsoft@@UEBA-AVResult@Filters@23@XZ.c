/*
 * XREFs of ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180129AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011D6CC (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_589a4d076a498b452f0d83ff354fd074_::operator() @ 0x1801263D8 (_lambda_589a4d076a498b452f0d83ff354fd074_--operator().c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x1801834FC (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801836E4 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183A34 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183F28 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180184704 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x180184D0C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18018805C (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801EFA6C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
BOOL *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied(__int64 a1, BOOL *a2)
{
  LPCWSTR pwszToken; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  int v7; // eax
  unsigned int *v8; // r9
  _QWORD *v9; // rcx
  int v10; // eax
  CTpRequestMessage *v11; // rcx
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  int TokenByKey; // eax
  __int64 v15; // r9
  unsigned __int64 v16; // r8
  _QWORD **v17; // rsi
  _QWORD *v18; // rbx
  BOOL v19; // eax
  int v20; // r15d
  int v21; // r15d
  CStringMap::_TOKEN_VALUE *v22; // rsi
  CStringMap::_TOKEN_VALUE *v23; // r14
  CStringMap::_TOKEN_VALUE *v24; // rbx
  BOOL v26; // [rsp+30h] [rbp-368h] BYREF
  int v27; // [rsp+34h] [rbp-364h] BYREF
  struct _TOKEN_VALUE *v28; // [rsp+38h] [rbp-360h] BYREF
  BOOL *v29; // [rsp+40h] [rbp-358h]
  __int128 v30; // [rsp+48h] [rbp-350h] BYREF
  int *v31; // [rsp+58h] [rbp-340h]
  char v32; // [rsp+60h] [rbp-338h]
  void **v33; // [rsp+68h] [rbp-330h] BYREF
  void *Block; // [rsp+70h] [rbp-328h] BYREF
  CStringMap::_TOKEN_VALUE *v35; // [rsp+78h] [rbp-320h]
  int v36; // [rsp+80h] [rbp-318h]
  __int128 v37; // [rsp+88h] [rbp-310h]
  int v38; // [rsp+98h] [rbp-300h]
  __int64 v39; // [rsp+A0h] [rbp-2F8h]
  _BYTE v40[592]; // [rsp+B0h] [rbp-2E8h] BYREF
  __int128 v41; // [rsp+300h] [rbp-98h] BYREF
  int *v42; // [rsp+310h] [rbp-88h]
  char v43[32]; // [rsp+320h] [rbp-78h] BYREF
  char v44[32]; // [rsp+340h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v39 = -2LL;
  v29 = a2;
  v26 = 0;
  v27 = 0;
  *(_QWORD *)&v41 = a1;
  *((_QWORD *)&v41 + 1) = &v26;
  v42 = &v27;
  v30 = v41;
  v31 = &v27;
  v32 = 1;
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v40);
  v33 = &CTpArgumentSet::`vftable';
  Block = 0LL;
  v35 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v38 = -1;
  pwszToken = 0LL;
  std::wstring::wstring((char *)&v41, &pwsz);
  v5 = (_QWORD *)(a1 + 56);
  v6 = (_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = (_QWORD *)*v5;
  if ( !(unsigned int)_o__wcsicmp(v6, L"ctrl") )
  {
    v7 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v40, (struct CTpArgumentSet *)&v33);
    if ( v7 >= 0 )
      goto LABEL_16;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v7);
  }
  v9 = (_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v9 = (_QWORD *)*v5;
  if ( !(unsigned int)_o__wcsicmp(v9, L"os") )
  {
    v10 = CTpRequestMessage::PopulateOsSection((CTpRequestMessage *)v40, (struct CTpArgumentSet *)&v33);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        83LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_11;
    }
LABEL_16:
    v13 = (const unsigned __int16 *)(a1 + 88);
    if ( *(_QWORD *)(a1 + 112) >= 8uLL )
      v13 = *(const unsigned __int16 **)v13;
    v28 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&Block, v13, &v28, v8);
    v15 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
    {
      if ( v28[1].pwszToken )
      {
        pwszToken = v28[1].pwszToken;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            15LL,
            &WPP_363f73973b2c3c942619c9ec57eb86f4_Traceguids,
            (unsigned int)TokenByKey);
        v15 = 2147943568LL;
      }
    }
    if ( (int)v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        96LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)v15);
    v16 = -1LL;
    do
      ++v16;
    while ( pwszToken[v16] );
    std::wstring::assign((char *)&v41, pwszToken, v16);
    v17 = *(_QWORD ***)(a1 + 128);
    v18 = *v17;
    v19 = v26;
    while ( v18 != v17 )
    {
      std::wstring::wstring(v44, &pwsz);
      std::wstring::wstring(v43, &pwsz);
      v20 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              (unsigned int)&v41,
              (unsigned int)v43,
              (int)v18 + 16,
              (unsigned int)v44,
              *(_DWORD *)(a1 + 48),
              *(_QWORD *)(a1 + 40));
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::_Tidy_deallocate((__int64)v44);
      v19 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult((BOOL *)&v28, v20, *(_QWORD *)(a1 + 40));
      v26 = v19;
      if ( v19 )
        break;
      v18 = (_QWORD *)*v18;
    }
    *a2 = v19;
    std::wstring::_Tidy_deallocate((__int64)&v41);
    v21 = v36;
    v22 = v35;
    v23 = (CStringMap::_TOKEN_VALUE *)Block;
    while ( v23 )
    {
      v24 = v23;
      v23 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)v23 + 4);
      if ( v24 == v22 )
        v22 = 0LL;
      CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v24);
      operator delete(v24);
      --v21;
    }
    CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v40);
    v32 = 0;
    lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v30);
    return a2;
  }
LABEL_11:
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v5 = (_QWORD *)*v5;
  if ( !(unsigned int)_o__wcsicmp(v5, L"hw") )
  {
    v12 = CTpRequestMessage::PopulateHardwareSection(v11, (struct CTpArgumentSet *)&v33);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        87LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v12);
    goto LABEL_16;
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    92LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)0x64A);
  if ( v32 )
  {
    v32 = 0;
    lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v30);
  }
  return v29;
}
