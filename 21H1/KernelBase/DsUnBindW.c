/*
 * XREFs of DsUnBindW @ 0x1800C0060
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008FA34 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsUnBindW(HANDLE *phDS)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsUnBindWWorker(phDS);
  BaseSetLastNTError(-1073741822);
  return 127;
}
