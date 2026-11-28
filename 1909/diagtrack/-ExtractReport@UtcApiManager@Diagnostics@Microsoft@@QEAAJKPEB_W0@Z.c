/*
 * XREFs of ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z @ 0x1800DA39C
 * Callers:
 *     UtcWerHelperApi_ExtractReport @ 0x1801DD0C0 (UtcWerHelperApi_ExtractReport.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___::_lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___ @ 0x18001E588 (wil--details--lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___--_lambda_call__lambda_d1fb.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D82E8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D88B4 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ExtractReport(
        Microsoft::Diagnostics::UtcApiManager *this,
        REPORT_STORE_TYPES a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  HRESULT v11; // eax
  int ReportFiles; // eax
  __int64 v13; // rdx
  PVOID phReportStore; // [rsp+30h] [rbp-30h] BYREF
  HANDLE hObject[3]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v17; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HREPORT hReportHandle; // [rsp+80h] [rbp+20h] BYREF

  hReportHandle = this;
  hObject[1] = (HANDLE)-2LL;
  v17 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v8 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, &v17);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 4284LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
    return v8;
  }
  if ( !a3 || !a4 )
  {
    v8 = -2147024809;
    v9 = 4288LL;
    goto LABEL_22;
  }
  hObject[0] = 0LL;
  *(_QWORD *)&v17 = hObject;
  BYTE8(v17) = 1;
  v10 = Microsoft::Diagnostics::ApiServer::ImpersonateIfNonAdmin(v7, hObject);
  v8 = v10;
  if ( v10 >= 0 )
  {
    phReportStore = 0LL;
    v11 = WerStoreOpen(a2, &phReportStore);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_17:
      if ( phReportStore )
        WerStoreClose(phReportStore);
      goto LABEL_19;
    }
    hReportHandle = 0LL;
    ReportFiles = WerpLoadReport(phReportStore, a3, &hReportHandle, 0LL, 0);
    v8 = ReportFiles;
    if ( ReportFiles >= 0 )
    {
      ReportFiles = WerpExtractReportFiles(hReportHandle, a4, 0LL);
      v8 = ReportFiles;
      if ( ReportFiles >= 0 )
      {
        v8 = 0;
LABEL_15:
        if ( hReportHandle )
          WerReportCloseHandle(hReportHandle);
        goto LABEL_17;
      }
      v13 = 4316LL;
    }
    else
    {
      v13 = 4315LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ReportFiles);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10D5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_19:
  wil::details::lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___::_lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___((__int64)&v17);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return v8;
}
