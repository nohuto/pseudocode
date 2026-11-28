/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation____::_1_::catch$35 @ 0x18007D4B4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@0AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x18007055C (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation____::_1_::catch_35(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
