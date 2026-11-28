/*
 * XREFs of _std::vector_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath____std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath_______::_Reallocate_exactly_::_1_::catch$20 @ 0x1801C28AF
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath____std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath_______::_Reallocate_exactly_::_1_::catch_20(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 96), *(_QWORD *)(a2 + 104), 8uLL);
  throw;
}
