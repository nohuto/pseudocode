/*
 * XREFs of ?FetchReportCount@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAK@Z @ 0x1800DB200
 * Callers:
 *     UtcWerHelperApi_FetchReportCount @ 0x1801DD1C0 (UtcWerHelperApi_FetchReportCount.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D82E8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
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
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID phReportStore; // [rsp+40h] [rbp+8h] BYREF

  phReportStore = this;
  v10 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v5 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, &v10);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 4063LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v6 = 4065LL;
    goto LABEL_3;
  }
  phReportStore = 0LL;
  ReportCount = WerStoreOpen(a2, &phReportStore);
  v5 = ReportCount;
  if ( ReportCount < 0 )
  {
    v8 = 4068LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ReportCount);
    goto LABEL_12;
  }
  ReportCount = WerStoreGetReportCount(phReportStore, a3);
  v5 = ReportCount;
  if ( ReportCount < 0 )
  {
    v8 = 4069LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_12:
  if ( phReportStore )
    WerStoreClose(phReportStore);
  return v5;
}
