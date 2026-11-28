/*
 * XREFs of _std::vector_wil::FailureInfo_std::allocator_wil::FailureInfo___::_Emplace_reallocate_wil::FailureInfo_const_&__::_1_::catch$30 @ 0x180160383
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_wil::FailureInfo_std::allocator_wil::FailureInfo___::_Emplace_reallocate_wil::FailureInfo_const____::_1_::catch_30(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), 144LL * *(_QWORD *)(a2 + 96));
  throw;
}
