/*
 * XREFs of _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::_Emplace_reallocate_Microsoft::Diagnostics::PropertySelector_&___ptr64_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch$139 @ 0x180158C13
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@0@Z @ 0x18014CF70 (-_Destroy@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@st.c)
 */

void __fastcall __noreturn std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::_Emplace_reallocate_Microsoft::Diagnostics::PropertySelector_____ptr64_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch_139(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Destroy(
    a1,
    *(char ***)(a2 + 128),
    *(char ***)(a2 + 40));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 136)));
  throw;
}
