/*
 * XREFs of ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F73D0
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x1801F1F40 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801F6060 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7DFC (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801FB40C (-UnAuthenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::UnAuthenticate(CConnectedSearchShellService *this)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 128));
  if ( result >= 0 )
    return CAuthenticationManager::UnAuthenticate((CAuthenticationManager *)this->_sprgPrefetchTemplates._parray);
  return result;
}
