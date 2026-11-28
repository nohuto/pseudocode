/*
 * XREFs of _std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____::emplace_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings____::_1_::catch$110 @ 0x1800E0930
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____::emplace_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings____::_1_::catch_110(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 48), *(_QWORD *)(a2 + 176), 0x28uLL);
  throw;
}
