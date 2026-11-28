/*
 * XREFs of RefreshPolicyInternal @ 0x1800A23F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007BD54 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RefreshPolicyInternal(unsigned int a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return RefreshPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
