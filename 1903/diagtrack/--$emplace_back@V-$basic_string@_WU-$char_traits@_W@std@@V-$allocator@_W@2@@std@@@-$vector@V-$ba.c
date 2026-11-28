/*
 * XREFs of ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x180094078
 * Callers:
 *     _lambda_44024f25e20d368bce9a549110ce1b00_::operator() @ 0x180016110 (_lambda_44024f25e20d368bce9a549110ce1b00_--operator().c)
 *     _lambda_4d0d3ed23205a5a7717f7858d4bfdf81_::operator() @ 0x180019818 (_lambda_4d0d3ed23205a5a7717f7858d4bfdf81_--operator().c)
 *     _lambda_ed79d2df5170282e0fd8bb2692cbe331_::operator() @ 0x18001A410 (_lambda_ed79d2df5170282e0fd8bb2692cbe331_--operator().c)
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800D3DEC (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 *     std::_Func_impl_no_alloc__lambda_195a96de3e2a09dcaf13e182147cd3de__bool_AutoFindFile_const_&_::_Do_call @ 0x1800DD300 (std--_Func_impl_no_alloc__lambda_195a96de3e2a09dcaf13e182147cd3de__bool_AutoFindFil_ea_1800DD300.c)
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180111D1C (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18012F32C (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     _lambda_8b168d95d3d327433583e3df56e4ede4_::operator() @ 0x180224104 (_lambda_8b168d95d3d327433583e3df56e4ede4_--operator().c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<std::wstring>::emplace_back<std::wstring>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v3 )
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((char **)a1, (char *)v3, a2);
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 32;
  return result;
}
