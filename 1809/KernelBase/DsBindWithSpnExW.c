/*
 * XREFs of DsBindWithSpnExW @ 0x1800B9A40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008A57C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsBindWithSpnExW(
        LPCWSTR DomainControllerName,
        LPCWSTR DnsDomainName,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        LPCWSTR ServicePrincipalName,
        DWORD BindFlags,
        HANDLE *phDS)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsBindWithSpnExWWorker(
             DomainControllerName,
             DnsDomainName,
             AuthIdentity,
             ServicePrincipalName,
             BindFlags,
             phDS);
  BaseSetLastNTError(-1073741822);
  return 127;
}
