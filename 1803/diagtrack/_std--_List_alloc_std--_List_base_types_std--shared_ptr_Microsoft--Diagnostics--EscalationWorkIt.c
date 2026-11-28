/*
 * XREFs of _std::_List_alloc_std::_List_base_types_std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItem__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItem_______::_Buynode0_::_1_::catch$8 @ 0x180100DFD
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_List_alloc_std::_List_base_types_std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItem__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItem_______::_Buynode0_::_1_::catch_8(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 64), 1uLL, 0x20uLL);
  throw;
}
