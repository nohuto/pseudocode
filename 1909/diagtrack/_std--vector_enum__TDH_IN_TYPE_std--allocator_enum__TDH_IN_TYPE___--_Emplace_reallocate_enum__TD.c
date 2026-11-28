/*
 * XREFs of _std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE___::_Emplace_reallocate_enum__TDH_IN_TYPE__::_1_::catch$27 @ 0x1800D122A
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE___::_Emplace_reallocate_enum__TDH_IN_TYPE__::_1_::catch_27(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 120), 4LL * *(_QWORD *)(a2 + 112));
  throw;
}
