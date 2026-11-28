/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@0AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x18015BBDC
 * Callers:
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18015BAD4 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x18018CE64 (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V-$alloca.c)
 *     ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18019055C (-_Change_array@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserIn.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180190B10 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     _std::vector_Microsoft::Diagnostics::UserManager::UserInformation_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::UserInformation__::_1_::catch$0 @ 0x1802B345D (_std--vector_Microsoft--Diagnostics--UserManager--UserInformation_std--allocator_Microsoft--Diag.c)
 * Callees:
 *     ??1?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801288A4 (--1-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@VResult@Filters@.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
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
      result = std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>::~tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>(v3);
      v3 += 80LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
