/*
 * XREFs of ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x1801AD2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABE50 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::IdentityUpdated(
        CConnectedSearchShellService *this,
        char dwIdentityUpdateEvents,
        const wchar_t *__formal)
{
  HRESULT result; // eax

  result = 0;
  if ( dwIdentityUpdateEvents < 0 )
    return CConnectedSearchShellService::UnAuthenticate((CConnectedSearchShellService *)((char *)this - 48));
  if ( (dwIdentityUpdateEvents & 0x40) != 0 )
    return CConnectedSearchShellService::EnsureMicrosoftAccount((CConnectedSearchShellService *)((char *)this - 48));
  return result;
}
