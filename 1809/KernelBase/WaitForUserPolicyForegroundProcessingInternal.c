/*
 * XREFs of WaitForUserPolicyForegroundProcessingInternal @ 0x1800B9470
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008A22C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 WaitForUserPolicyForegroundProcessingInternal()
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return WaitForUserPolicyForegroundProcessingInternalWorker();
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
