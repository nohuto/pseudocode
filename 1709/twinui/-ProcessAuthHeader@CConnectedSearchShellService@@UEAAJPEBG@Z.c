/*
 * XREFs of ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801F6060
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F0C20 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F73D0 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7DFC (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::ProcessAuthHeader(
        CConnectedSearchShellService *this,
        const wchar_t *pszHttpHeader)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 128));
  if ( result >= 0 )
  {
    if ( *((_DWORD *)this->_sprgPrefetchTemplates._parray + 15) == 1 )
    {
      if ( !*pszHttpHeader )
        return CConnectedSearchShellService::EnsureMicrosoftAccount(this);
    }
    else if ( *pszHttpHeader )
    {
      return CConnectedSearchShellService::UnAuthenticate(this);
    }
  }
  return result;
}
