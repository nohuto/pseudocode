/*
 * XREFs of DsUnBindW @ 0x1800B9D90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008A57C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsUnBindW(HANDLE *phDS)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsUnBindWWorker(phDS);
  BaseSetLastNTError(-1073741822);
  return 127;
}
