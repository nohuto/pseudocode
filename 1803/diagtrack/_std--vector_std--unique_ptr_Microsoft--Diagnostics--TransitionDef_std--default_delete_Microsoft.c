/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef______::_1_::catch$94 @ 0x18011DA38
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18010ED84 (--$destroy@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitionDef@.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef______::_1_::catch_94(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[16];
  std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>(
    a1,
    (Microsoft::Diagnostics::TransitionDef **)&v3[8 * a2[17]]);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
