/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef______::_1_::catch$81 @ 0x1800D1A17
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D1680 (--$destroy@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef@Diag.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef______::_1_::catch_81(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[14];
  std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>(
    a1,
    &v3[8 * a2[16]]);
  std::_Deallocate(v3, a2[17], 8uLL);
  throw;
}
