/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef______::_1_::catch$94 @ 0x180118C3C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18010ED58 (--$destroy@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateDef@Diagnostic.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef______::_1_::catch_94(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[16];
  std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::StateDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    a1,
    (void **)&v3[8 * a2[17]]);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
