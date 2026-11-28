/*
 * XREFs of GetNextFgPolicyRefreshInfoInternal @ 0x1800A2210
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007BD54 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetNextFgPolicyRefreshInfoInternal(__int64 a1, __int64 a2)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetNextFgPolicyRefreshInfoInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
