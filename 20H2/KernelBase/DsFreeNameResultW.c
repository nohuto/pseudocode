/*
 * XREFs of DsFreeNameResultW @ 0x1800E1090
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180096E94 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeNameResultW(DS_NAME_RESULTW *pResult)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeNameResultWWorker(pResult);
}
