/*
 * XREFs of RefreshPolicyInternal @ 0x1800E08E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180096B44 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RefreshPolicyInternal(unsigned int a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return RefreshPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
