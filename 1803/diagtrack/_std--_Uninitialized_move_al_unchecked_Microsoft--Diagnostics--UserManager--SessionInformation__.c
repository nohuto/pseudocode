/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation____::_1_::catch$42 @ 0x18007D3CC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@0AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1800704F4 (--$_Destroy_range@V-$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation____::_1_::catch_42(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
