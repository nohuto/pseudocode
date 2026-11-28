/*
 * XREFs of ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x18023F8D0
 * Callers:
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023FD9C (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18024032C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18004F8D0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x18023FCA8 (-InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::CreateReport(
        Microsoft::Diagnostics::WERLoggerBase *a1,
        const void **a2,
        const void **a3,
        __int64 a4,
        _QWORD *a5,
        HREPORT *phReportHandle,
        unsigned int *a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // rax
  HREPORT v14; // r15
  __int64 v15; // rdi
  DWORD LastError; // ebx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rdx
  _QWORD v21[4]; // [rsp+20h] [rbp-E0h] BYREF
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+928h] [rbp+828h]

  v10 = Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(a1, &pReportInformation);
  if ( (v10 & 0x80000000) != 0 )
  {
    v11 = 343LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)v10);
    return v10;
  }
  v13 = std::wstring::wstring((__int64)v21, a2);
  v14 = *phReportHandle;
  v15 = v13;
  if ( *phReportHandle )
  {
    LastError = GetLastError();
    WerReportCloseHandle(v14);
    SetLastError(LastError);
  }
  *phReportHandle = 0LL;
  if ( *(_QWORD *)(v15 + 24) >= 8uLL )
    v15 = *(_QWORD *)v15;
  *a7 = WerReportCreate((PCWSTR)v15, WerReportCritical, &pReportInformation, phReportHandle);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v10 = *a7;
  if ( (*a7 & 0x80000000) != 0 )
  {
    v11 = 346LL;
    goto LABEL_3;
  }
  v17 = std::wstring::wstring((__int64)v21, a3);
  if ( *(_QWORD *)(v17 + 24) >= 8uLL )
    v17 = *(_QWORD *)v17;
  *a7 = WerReportSetParameter(*phReportHandle, 0, 0LL, (PCWSTR)v17);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v10 = *a7;
  if ( (*a7 & 0x80000000) != 0 )
  {
    v11 = 350LL;
    goto LABEL_3;
  }
  if ( *(_QWORD *)(a4 + 8) )
  {
    v18 = std::wstring::wstring((__int64)v21, (const void **)a4);
    if ( *(_QWORD *)(v18 + 24) >= 8uLL )
      v18 = *(_QWORD *)v18;
    *a7 = WerReportSetParameter(*phReportHandle, 1u, 0LL, (PCWSTR)v18);
    std::wstring::_Tidy_deallocate((__int64)v21);
    v10 = *a7;
    if ( (*a7 & 0x80000000) != 0 )
    {
      v11 = 356LL;
      goto LABEL_3;
    }
  }
  v19 = *a5 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a5 == *(_QWORD *)&GUID_NULL.Data1 )
    v19 = a5[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v19 )
  {
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(v21, (__int64)a5, 0);
    v20 = v21;
    if ( v21[3] >= 8uLL )
      v20 = (_QWORD *)v21[0];
    v10 = WerpSetIntegratorReportId(*phReportHandle, v20);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147467263 )
    {
      *a7 = v10;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v10);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return v10;
    }
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  return 0LL;
}
