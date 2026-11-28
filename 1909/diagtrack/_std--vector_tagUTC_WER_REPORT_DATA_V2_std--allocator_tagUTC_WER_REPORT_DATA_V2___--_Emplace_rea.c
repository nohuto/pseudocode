/*
 * XREFs of _std::vector_tagUTC_WER_REPORT_DATA_V2_std::allocator_tagUTC_WER_REPORT_DATA_V2___::_Emplace_reallocate_tagUTC_WER_REPORT_DATA_V2__::_1_::catch$30 @ 0x1800D1640
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_tagUTC_WER_REPORT_DATA_V2_std::allocator_tagUTC_WER_REPORT_DATA_V2___::_Emplace_reallocate_tagUTC_WER_REPORT_DATA_V2__::_1_::catch_30(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 120), 8064LL * *(_QWORD *)(a2 + 112));
  throw;
}
