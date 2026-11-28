/*
 * XREFs of ??$destroy@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18010ED58
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef______::_1_::catch$94 @ 0x180118C3C (_std--vector_std--unique_ptr_Microsoft--Diagnostics--StateDef_std--default_delete_Microsoft--Dia.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1801169B4 (-_Tidy@-$vector@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::StateDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
        __int64 a1,
        void **a2)
{
  char *v2; // rbx

  v2 = (char *)*a2;
  if ( *a2 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Tidy(v2 + 8);
    operator delete(v2);
  }
}
