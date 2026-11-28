/*
 * XREFs of _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::_Emplace_reallocate_Microsoft::Diagnostics::PropertySelector_&_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch$139 @ 0x18015A579
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@0@Z @ 0x18014DAA0 (-_Destroy@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@st.c)
 */

void __fastcall __noreturn std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::_Emplace_reallocate_Microsoft::Diagnostics::PropertySelector___Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch_139(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Destroy(
    a1,
    *(char ***)(a2 + 112),
    *(char ***)(a2 + 40));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), 32LL * *(_QWORD *)(a2 + 120));
  throw;
}
