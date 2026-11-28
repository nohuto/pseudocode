/*
 * XREFs of _std::vector_tagUTC_AGGREGATOR_EVENT_std::allocator_tagUTC_AGGREGATOR_EVENT___::_Emplace_reallocate_tagUTC_AGGREGATOR_EVENT__::_1_::catch$34 @ 0x1800D14AF
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_tagUTC_AGGREGATOR_EVENT_std::allocator_tagUTC_AGGREGATOR_EVENT___::_Emplace_reallocate_tagUTC_AGGREGATOR_EVENT__::_1_::catch_34(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 120), 16LL * *(_QWORD *)(a2 + 112));
  throw;
}
