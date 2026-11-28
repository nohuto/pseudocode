/*
 * XREFs of WaitForUserPolicyForegroundProcessingInternal @ 0x1800BF740
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008F6E4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 WaitForUserPolicyForegroundProcessingInternal()
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return WaitForUserPolicyForegroundProcessingInternalWorker();
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
