/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800DC050
 * Callers:
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z @ 0x1800E0598 (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z.c)
 *     ?FetchReportCount@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAK@Z @ 0x1800E0C94 (-FetchReportCount@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAK@Z.c)
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800E0D68 (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData2_::_1_::dtor$2 @ 0x1800E14A8 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData2_--_1_--dtor$2.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@Z @ 0x1800E1504 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$2 @ 0x1800E1C21 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    WerStoreClose(v1);
}
