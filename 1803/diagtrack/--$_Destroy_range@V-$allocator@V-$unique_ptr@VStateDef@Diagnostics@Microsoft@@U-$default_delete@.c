/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18010E6CC
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________ptr64_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef________::_1_::catch$15 @ 0x180118316 (_std--_Uninitialized_move_al_unchecked_std--unique_ptr_Microsoft--Diagnostics--StateDef_std--def.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1801169B4 (-_Tidy@-$vector@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::StateDef>>>(
        void **a1,
        void **a2)
{
  void **v3; // rbx
  char *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = (char *)*v3;
      if ( *v3 )
      {
        std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Tidy(v4 + 8);
        operator delete(v4);
      }
      ++v3;
    }
    while ( v3 != a2 );
  }
}
