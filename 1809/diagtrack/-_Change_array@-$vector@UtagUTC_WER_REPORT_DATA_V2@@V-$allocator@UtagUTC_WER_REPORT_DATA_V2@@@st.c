/*
 * XREFs of ?_Change_array@?$vector@UtagUTC_WER_REPORT_DATA_V2@@V?$allocator@UtagUTC_WER_REPORT_DATA_V2@@@std@@@std@@AEAAXQEAUtagUTC_WER_REPORT_DATA_V2@@_K1@Z @ 0x1800E9ECC
 * Callers:
 *     ??$_Emplace_reallocate@UtagUTC_WER_REPORT_DATA_V2@@@?$vector@UtagUTC_WER_REPORT_DATA_V2@@V?$allocator@UtagUTC_WER_REPORT_DATA_V2@@@std@@@std@@QEAAPEAUtagUTC_WER_REPORT_DATA_V2@@QEAU2@$$QEAU2@@Z @ 0x1800DB1D0 (--$_Emplace_reallocate@UtagUTC_WER_REPORT_DATA_V2@@@-$vector@UtagUTC_WER_REPORT_DATA_V2@@V-$allo.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<tagUTC_WER_REPORT_DATA_V2>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(8064 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 8064LL)));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8064 * a3;
  result = a2 + 8064 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
