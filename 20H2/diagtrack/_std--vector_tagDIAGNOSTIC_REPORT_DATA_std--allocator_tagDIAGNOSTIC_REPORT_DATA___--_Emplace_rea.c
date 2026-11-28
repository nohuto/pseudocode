/*
 * XREFs of _std::vector_tagDIAGNOSTIC_REPORT_DATA_std::allocator_tagDIAGNOSTIC_REPORT_DATA___::_Emplace_reallocate_tagDIAGNOSTIC_REPORT_DATA__::_1_::catch$0 @ 0x1802BE26A
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_tagDIAGNOSTIC_REPORT_DATA_std::allocator_tagDIAGNOSTIC_REPORT_DATA___::_Emplace_reallocate_tagDIAGNOSTIC_REPORT_DATA__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 104), (const struct std::nothrow_t *)(8064LL * *(_QWORD *)(a2 + 96)));
  throw;
}
