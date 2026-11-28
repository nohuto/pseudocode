/*
 * XREFs of FreeGPOListInternalW @ 0x1800E04F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180096B44 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall FreeGPOListInternalW(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return FreeGPOListInternalWWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
