/*
 * XREFs of RefreshPolicyExInternal @ 0x1800B7580
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008B8CC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RefreshPolicyExInternal(unsigned int a1, unsigned int a2)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return RefreshPolicyExInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
