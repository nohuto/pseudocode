/*
 * XREFs of WaitForMachinePolicyForegroundProcessingInternal @ 0x1800B7B30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008AFEC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 WaitForMachinePolicyForegroundProcessingInternal()
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return WaitForMachinePolicyForegroundProcessingInternalWorker();
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
