/*
 * XREFs of ForceSyncFgPolicyInternal @ 0x1800B7190
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008B8CC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall ForceSyncFgPolicyInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return ForceSyncFgPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
