/*
 * XREFs of ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18018D150
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x18018E5B0 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180192860 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18018E250 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180193C40 (-ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18019478C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x180197AF4 (-Authenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::EnsureMicrosoftAccount(CAuthenticationManager **this)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  result = CConnectedSearchShellService::ShouldBlockWeb((CConnectedSearchShellService *)(this + 1), &v3);
  if ( (int)result >= 0 && !v3 )
  {
    v3 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)(this + 1),
               &v3,
               0LL);
    if ( (int)result >= 0 )
    {
      if ( v3 )
      {
        result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
        if ( (int)result >= 0 )
          return CAuthenticationManager::Authenticate(this[50]);
      }
    }
  }
  return result;
}
