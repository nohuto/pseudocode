/*
 * XREFs of ?_Destroy@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@0@Z @ 0x18014CF70
 * Callers:
 *     _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::_Emplace_reallocate_Microsoft::Diagnostics::PropertySelector_&___ptr64_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch$139 @ 0x180158C13 (_std--vector_std--pair_Microsoft--Diagnostics--PropertySelector_Microsoft--Diagnostics--SelectFi.c)
 *     _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective____::_1_::catch$179 @ 0x1801592C9 (_std--vector_std--pair_Microsoft--Diagnostics--PropertySelector_Microsoft--Diagnost_ea_1801592C9.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

void __fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Destroy(
        __int64 a1,
        char **a2,
        char **a3)
{
  char **v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v4);
      v4 += 4;
    }
    while ( v4 != a3 );
  }
}
