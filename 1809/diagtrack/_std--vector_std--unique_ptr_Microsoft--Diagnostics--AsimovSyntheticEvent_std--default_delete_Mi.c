/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent______::_1_::catch$95 @ 0x1802114A5
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x18021298C (-_Destroy@-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent______::_1_::catch_95(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 96),
    *(_QWORD *)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 104)));
  throw;
}
