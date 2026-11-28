/*
 * XREFs of _std::_List_alloc_std::_List_base_types_Microsoft::Diagnostics::ScenarioDbLookupPair_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair_____::_Buynode0_::_1_::catch$6 @ 0x1800FED9E
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_List_alloc_std::_List_base_types_Microsoft::Diagnostics::ScenarioDbLookupPair_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair_____::_Buynode0_::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), 0x20uLL);
  throw;
}
