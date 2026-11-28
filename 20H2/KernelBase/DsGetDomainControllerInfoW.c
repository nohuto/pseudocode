/*
 * XREFs of DsGetDomainControllerInfoW @ 0x1800E1120
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180096E94 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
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
