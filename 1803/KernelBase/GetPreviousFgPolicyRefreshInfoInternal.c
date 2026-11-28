/*
 * XREFs of GetPreviousFgPolicyRefreshInfoInternal @ 0x1800A2260
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007BD54 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetPreviousFgPolicyRefreshInfoInternal(__int64 a1, __int64 a2)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetPreviousFgPolicyRefreshInfoInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
