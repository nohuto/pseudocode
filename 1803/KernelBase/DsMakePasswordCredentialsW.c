/*
 * XREFs of DsMakePasswordCredentialsW @ 0x1800A2CB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007BFF0 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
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
