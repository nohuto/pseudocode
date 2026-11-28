/*
 * XREFs of ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@0AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1800704F4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_Microsoft::Diagnostics::UserManager::SessionInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation____::_1_::catch$42 @ 0x18007D3CC (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--UserManager--SessionInformation__.c)
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007B104 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(v3 + 8);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
