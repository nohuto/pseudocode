/*
 * XREFs of ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z @ 0x1800E0598
 * Callers:
 *     UtcWerHelperApi_ExtractReport @ 0x1801D4190 (UtcWerHelperApi_ExtractReport.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___::_ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___ @ 0x18001F3FC (wil--details--ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___--_ScopeExitFn__lambda_547b.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C08AC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800DC050 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-WerStoreClose@@YAX0@ZU.c)
 *     ?CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCEE0 (-CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$ch.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E4158 (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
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
  void *v16[3]; // [rsp+38h] [rbp-28h] BYREF
  __m128i v17; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *v19; // [rsp+80h] [rbp+20h] BYREF

  v19 = this;
  v16[1] = (void *)-2LL;
  v17 = *(__m128i *)&Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v8 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerCapability((__int64)this, &v17);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 3879LL;
LABEL_19:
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
    v9 = 3883LL;
    goto LABEL_19;
  }
  v16[0] = 0LL;
  v17.m128i_i64[0] = (__int64)v16;
  v17.m128i_i8[8] = 1;
  v10 = Microsoft::Diagnostics::UtcApiManager::ImpersonateIfNonAdmin(v7, v16);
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
        (void *)0xF43,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_16:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&phReportStore);
      goto LABEL_17;
    }
    v19 = 0LL;
    ReportFiles = WerpLoadReport(phReportStore, a3, &v19, 0LL, 0);
    v8 = ReportFiles;
    if ( ReportFiles >= 0 )
    {
      ReportFiles = WerpExtractReportFiles(v19, a4, 0LL);
      v8 = ReportFiles;
      if ( ReportFiles >= 0 )
      {
        v8 = 0;
        goto LABEL_15;
      }
      v13 = 3911LL;
    }
    else
    {
      v13 = 3910LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ReportFiles);
LABEL_15:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v19);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF40,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_17:
  wil::details::ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___::_ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___((__int64)&v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v16);
  return v8;
}
