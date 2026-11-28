/*
 * XREFs of DsMakePasswordCredentialsW @ 0x1800B83B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008B33C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsMakePasswordCredentialsW(
        LPCWSTR User,
        LPCWSTR Domain,
        LPCWSTR Password,
        RPC_AUTH_IDENTITY_HANDLE *pAuthIdentity)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsMakePasswordCredentialsWWorker(User, Domain, Password, pAuthIdentity);
  BaseSetLastNTError(-1073741822);
  return 127;
}
