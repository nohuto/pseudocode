/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________ptr64_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________::_1_::catch$15 @ 0x180118316
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18010E6CC (--$_Destroy_range@V-$allocator@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________ptr64_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________::_1_::catch_15(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::StateDef>>>(
    *(void ***)(a2 + 88),
    *(void ***)(a2 + 80));
  throw;
}
