/*
 * XREFs of ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800C0D08
 * Callers:
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C1270 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N33AEAJ@Z @ 0x1800C1810 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V-$basic_st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800C1180 (-InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::CreateReport(
        Microsoft::Diagnostics::WERLoggerBase *a1,
        __m128i *a2,
        __m128i *a3,
        __m128i *a4,
        _QWORD *a5,
        HREPORT *phReportHandle,
        unsigned int *a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __m128i v13; // xmm1
  HREPORT v14; // r14
  DWORD LastError; // ebx
  const WCHAR *v16; // rcx
  __m128i v17; // xmm1
  const WCHAR *v18; // r9
  __m128i v19; // xmm1
  const WCHAR *v20; // r9
  __int64 v21; // rax
  _QWORD *v22; // rdx
  const WCHAR *v23; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v24[3]; // [rsp+38h] [rbp-D0h]
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+940h] [rbp+838h]

  v10 = Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(a1, &pReportInformation);
  if ( (v10 & 0x80000000) != 0 )
  {
    v11 = 352LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)v10);
    return v10;
  }
  v13 = *a2;
  *(__m128i *)&v24[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v23) = 0;
  std::wstring::assign((char *)&v23, (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
  v14 = *phReportHandle;
  if ( *phReportHandle )
  {
    LastError = GetLastError();
    WerReportCloseHandle(v14);
    SetLastError(LastError);
  }
  *phReportHandle = 0LL;
  v16 = (const WCHAR *)&v23;
  if ( v24[2] >= 8uLL )
    v16 = v23;
  *a7 = WerReportCreate(v16, WerReportCritical, &pReportInformation, phReportHandle);
  std::wstring::_Tidy_deallocate((__int64)&v23);
  v10 = *a7;
  if ( (*a7 & 0x80000000) != 0 )
  {
    v11 = 355LL;
    goto LABEL_3;
  }
  v17 = *a3;
  *(__m128i *)&v24[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v23) = 0;
  std::wstring::assign((char *)&v23, (const void *)v17.m128i_i64[0], _mm_srli_si128(v17, 8).m128i_u64[0]);
  v18 = (const WCHAR *)&v23;
  if ( v24[2] >= 8uLL )
    v18 = v23;
  *a7 = WerReportSetParameter(*phReportHandle, 0, 0LL, v18);
  std::wstring::_Tidy_deallocate((__int64)&v23);
  v10 = *a7;
  if ( (*a7 & 0x80000000) != 0 )
  {
    v11 = 359LL;
    goto LABEL_3;
  }
  if ( a4->m128i_i64[1] )
  {
    v19 = *a4;
    *(__m128i *)&v24[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v23) = 0;
    std::wstring::assign((char *)&v23, (const void *)v19.m128i_i64[0], _mm_srli_si128(v19, 8).m128i_u64[0]);
    v20 = (const WCHAR *)&v23;
    if ( v24[2] >= 8uLL )
      v20 = v23;
    *a7 = WerReportSetParameter(*phReportHandle, 1u, 0LL, v20);
    std::wstring::_Tidy_deallocate((__int64)&v23);
    v10 = *a7;
    if ( (*a7 & 0x80000000) != 0 )
    {
      v11 = 365LL;
      goto LABEL_3;
    }
  }
  v21 = *a5 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a5 == *(_QWORD *)&GUID_NULL.Data1 )
    v21 = a5[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v21 )
  {
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v23, (__int64)a5, 0);
    v22 = &v23;
    if ( v24[2] >= 8uLL )
      v22 = v23;
    v10 = WerpSetIntegratorReportId(*phReportHandle, v22);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147467263 )
    {
      *a7 = v10;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x179,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v10);
      std::wstring::_Tidy_deallocate((__int64)&v23);
      return v10;
    }
    std::wstring::_Tidy_deallocate((__int64)&v23);
  }
  return 0LL;
}
