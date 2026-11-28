/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::SessionInformation__::_1_::catch$179 @ 0x180096383
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@0@Z @ 0x18009C530 (-_Destroy@-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@USessionI.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::SessionInformation__::_1_::catch_179(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 96),
    *(_QWORD *)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 104)));
  throw;
}
