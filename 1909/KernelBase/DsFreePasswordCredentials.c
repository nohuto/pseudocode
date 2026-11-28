/*
 * XREFs of DsFreePasswordCredentials @ 0x1800B7DE0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008BC1C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreePasswordCredentials(RPC_AUTH_IDENTITY_HANDLE AuthIdentity)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreePasswordCredentialsWorker(AuthIdentity);
}
