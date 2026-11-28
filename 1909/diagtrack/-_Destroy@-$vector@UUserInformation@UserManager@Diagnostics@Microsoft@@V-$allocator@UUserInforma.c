/*
 * XREFs of ?_Destroy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@0@Z @ 0x180093008
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::UserManager::UserInformation_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::UserInformation__::_1_::catch$139 @ 0x18008D0CF (_std--vector_Microsoft--Diagnostics--UserManager--UserInformation_std--allocator_Microsoft--Diag.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 8;
    do
    {
      std::wstring::_Tidy_deallocate(v4 + 32);
      std::wstring::_Tidy_deallocate(v4);
      v4 += 80LL;
      result = v4 - 8;
    }
    while ( v4 - 8 != a3 );
  }
  return result;
}
