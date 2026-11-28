/*
 * XREFs of DsGetDomainControllerInfoW @ 0x1800BFF00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008FA34 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsGetDomainControllerInfoW(
        HANDLE hDs,
        LPCWSTR DomainName,
        DWORD InfoLevel,
        DWORD *pcOut,
        void **ppInfo)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsGetDomainControllerInfoWWorker(hDs, DomainName, InfoLevel, pcOut, ppInfo);
  BaseSetLastNTError(-1073741822);
  return 127;
}
