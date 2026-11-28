/*
 * XREFs of ??1?$vector@UtagUTC_WER_REPORT_DATA_V2@@V?$allocator@UtagUTC_WER_REPORT_DATA_V2@@@std@@@std@@QEAA@XZ @ 0x1800DC154
 * Callers:
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800E0D68 (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData2_::_1_::dtor$4 @ 0x1800E14C0 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData2_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<tagUTC_WER_REPORT_DATA_V2>::~vector<tagUTC_WER_REPORT_DATA_V2>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(8064 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 8064LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
