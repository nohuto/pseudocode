/*
 * XREFs of RefreshPolicyExInternal @ 0x1800BF690
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008FCD4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RefreshPolicyExInternal(unsigned int a1, unsigned int a2)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return RefreshPolicyExInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
