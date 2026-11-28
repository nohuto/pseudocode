/*
 * XREFs of DsFreeDomainControllerInfoW @ 0x1800B9B50
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008A57C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeDomainControllerInfoW(DWORD InfoLevel, DWORD cInfo, void *pInfo)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeDomainControllerInfoWWorker(InfoLevel, cInfo, pInfo);
}
