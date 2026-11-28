/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________ptr64_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________ptr64_std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________::_1_::catch$15 @ 0x1801C215E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@0@@Z @ 0x1801448F4 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingP.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________ptr64_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________ptr64_std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________::_1_::catch_15(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::unique_ptr<NetSetup2::BindingPath>>>(
    *(_QWORD ***)(a2 + 88),
    *(_QWORD ***)(a2 + 80));
  throw;
}
