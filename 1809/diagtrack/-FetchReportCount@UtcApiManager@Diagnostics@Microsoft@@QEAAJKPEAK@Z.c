/*
 * XREFs of ?FetchReportCount@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAK@Z @ 0x1800E0C94
 * Callers:
 *     UtcWerHelperApi_FetchReportCount @ 0x1801D4260 (UtcWerHelperApi_FetchReportCount.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800DC050 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-WerStoreClose@@YAX0@ZU.c)
 *     ?CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCEE0 (-CheckRpcCallerCapability@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$ch.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchReportCount(
        Microsoft::Diagnostics::UtcApiManager *this,
        REPORT_STORE_TYPES a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  HRESULT ReportCount; // eax
  __int64 v8; // rdx
  __m128i v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID phReportStore; // [rsp+40h] [rbp+8h] BYREF

  phReportStore = this;
  v10 = *(__m128i *)&Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v5 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerCapability((__int64)this, &v10);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( !a3 )
    {
      v5 = -2147024809;
      v6 = 3466LL;
      goto LABEL_3;
    }
    phReportStore = 0LL;
    ReportCount = WerStoreOpen(a2, &phReportStore);
    v5 = ReportCount;
    if ( ReportCount >= 0 )
    {
      ReportCount = WerStoreGetReportCount(phReportStore, a3);
      v5 = ReportCount;
      if ( ReportCount >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v8 = 3471LL;
    }
    else
    {
      v8 = 3470LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ReportCount);
LABEL_12:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&phReportStore);
    return v5;
  }
  v6 = 3462LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v5);
  return v5;
}
