/*
 * XREFs of ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@0AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801844C0
 * Callers:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801847CC (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 *     ??$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x180184B04 (--$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V-$all.c)
 *     ??1?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180185C84 (--1-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@USessionInformat.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180185CE8 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::UserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::SessionInformation__::_1_::catch$1 @ 0x1802BABCA (_std--vector_Microsoft--Diagnostics--UserManager--SessionInformation_std--allocator_Microsoft--D.c)
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180188830 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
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
