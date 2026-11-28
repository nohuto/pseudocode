/*
 * XREFs of ??1?$vector@UtagUTC_WER_REPORT_DATA@@V?$allocator@UtagUTC_WER_REPORT_DATA@@@std@@@std@@QEAA@XZ @ 0x1800DC0F8
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@Z @ 0x1800E1504 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$4 @ 0x1800E1C39 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<tagUTC_WER_REPORT_DATA>::~vector<tagUTC_WER_REPORT_DATA>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(8056 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 8056LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
