/*
 * XREFs of RefreshPolicyInternal @ 0x1800B7AF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008AFEC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RefreshPolicyInternal(unsigned int a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return RefreshPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
