/*
 * XREFs of DsFreePasswordCredentials @ 0x1800BFEF0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180090024 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreePasswordCredentials(RPC_AUTH_IDENTITY_HANDLE AuthIdentity)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreePasswordCredentialsWorker(AuthIdentity);
}
