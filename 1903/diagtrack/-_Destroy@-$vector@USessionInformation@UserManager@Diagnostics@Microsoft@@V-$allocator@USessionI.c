/*
 * XREFs of ?_Destroy@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@0@Z @ 0x180087FE0
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::UserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::SessionInformation__::_1_::catch$179 @ 0x180081D67 (_std--vector_Microsoft--Diagnostics--UserManager--SessionInformation_std--allocator_Microsoft--D.c)
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18008829C (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(v4 + 8);
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
