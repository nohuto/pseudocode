/*
 * XREFs of _std::vector_tagUTC_WER_REPORT_DATA_std::allocator_tagUTC_WER_REPORT_DATA___::_Emplace_reallocate_tagUTC_WER_REPORT_DATA__::_1_::catch$29 @ 0x1800DB19F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_tagUTC_WER_REPORT_DATA_std::allocator_tagUTC_WER_REPORT_DATA___::_Emplace_reallocate_tagUTC_WER_REPORT_DATA__::_1_::catch_29(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 120), (const struct std::nothrow_t *)(8056LL * *(_QWORD *)(a2 + 112)));
  throw;
}
