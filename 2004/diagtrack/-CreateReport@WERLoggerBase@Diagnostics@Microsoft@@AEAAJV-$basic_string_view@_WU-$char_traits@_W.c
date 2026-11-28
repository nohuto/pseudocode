/*
 * XREFs of ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800D54CC
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1800D585C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026C4C8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800B5AD0 (-InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18012A294 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014AAE8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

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
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rdx
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  HREPORT v19; // [rsp+28h] [rbp-D8h] BYREF
  HRESULT (__stdcall *v20)(HREPORT); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[5]; // [rsp+38h] [rbp-C8h] BYREF
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+948h] [rbp+848h]

  v10 = Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(a1, &pReportInformation);
  if ( (v10 & 0x80000000) != 0 )
  {
    v11 = 343LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)v10,
      v18[0]);
    return v10;
  }
  if ( *phReportHandle )
  {
    v19 = *phReportHandle;
    LOBYTE(v18[0]) = 0;
    v18[1] = GetLastError();
    v20 = WerReportCloseHandle;
    wistd::invoke<int (*)(void *),void * &>(&v20, &v19);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v18);
  }
  *phReportHandle = 0LL;
  v13 = (const WCHAR *)std::wstring::wstring(v21, a2);
  if ( *((_QWORD *)v13 + 3) >= 8uLL )
    v13 = *(const WCHAR **)v13;
  *a7 = WerReportCreate(v13, WerReportCritical, &pReportInformation, phReportHandle);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v10 = *a7;
  if ( (*a7 & 0x80000000) != 0 )
  {
    v11 = 346LL;
    goto LABEL_3;
  }
  v14 = (const WCHAR *)std::wstring::wstring(v21, a3);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  *a7 = WerReportSetParameter(*phReportHandle, 0, 0LL, v14);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v10 = *a7;
  if ( (*a7 & 0x80000000) != 0 )
  {
    v11 = 350LL;
    goto LABEL_3;
  }
  if ( a4->m128i_i64[1] )
  {
    v15 = (const WCHAR *)std::wstring::wstring(v21, a4);
    if ( *((_QWORD *)v15 + 3) >= 8uLL )
      v15 = *(const WCHAR **)v15;
    *a7 = WerReportSetParameter(*phReportHandle, 1u, 0LL, v15);
    std::wstring::_Tidy_deallocate((__int64)v21);
    v10 = *a7;
    if ( (*a7 & 0x80000000) != 0 )
    {
      v11 = 356LL;
      goto LABEL_3;
    }
  }
  v16 = *a5 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a5 == *(_QWORD *)&GUID_NULL.Data1 )
    v16 = a5[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v16 )
  {
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(v21, (__int64)a5, 0);
    v17 = v21;
    if ( v21[3] >= 8uLL )
      v17 = (_QWORD *)v21[0];
    v10 = WerpSetIntegratorReportId(*phReportHandle, v17);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147467263 )
    {
      *a7 = v10;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v10,
        v18[0]);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return v10;
    }
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  return 0LL;
}
