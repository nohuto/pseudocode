/*
 * XREFs of _std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____::_Emplace_reallocate_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings____::_1_::catch$36 @ 0x1801063EB
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____::_Emplace_reallocate_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings____::_1_::catch_36(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), 40LL * *(_QWORD *)(a2 + 96));
  throw;
}
