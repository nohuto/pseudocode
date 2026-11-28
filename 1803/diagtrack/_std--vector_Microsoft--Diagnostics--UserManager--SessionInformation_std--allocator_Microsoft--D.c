/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation___::emplace_Microsoft::Diagnostics::UserManager::SessionInformation__::_1_::catch$353 @ 0x18007DC26
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@0@Z @ 0x18007AB70 (-_Destroy@-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@USessionI.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation___::emplace_Microsoft::Diagnostics::UserManager::SessionInformation__::_1_::catch_353(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 48),
    *(_QWORD *)(a2 + 192));
  std::_Deallocate(*(char **)(a2 + 176), *(_QWORD *)(a2 + 56), 0x20uLL);
  throw;
}
