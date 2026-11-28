/*
 * XREFs of RefreshPolicyExInternal @ 0x1800B7AA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008AFEC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RefreshPolicyExInternal(unsigned int a1, unsigned int a2)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return RefreshPolicyExInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
