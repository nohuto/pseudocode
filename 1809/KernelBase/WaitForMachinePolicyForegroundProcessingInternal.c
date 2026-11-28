/*
 * XREFs of WaitForMachinePolicyForegroundProcessingInternal @ 0x1800B9430
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008A22C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 WaitForMachinePolicyForegroundProcessingInternal()
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return WaitForMachinePolicyForegroundProcessingInternalWorker();
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
