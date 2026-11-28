/*
 * XREFs of DsFreeDomainControllerInfoW @ 0x1800A2B50
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007BFF0 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeDomainControllerInfoW(DWORD InfoLevel, DWORD cInfo, void *pInfo)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeDomainControllerInfoWWorker(InfoLevel, cInfo, pInfo);
}
