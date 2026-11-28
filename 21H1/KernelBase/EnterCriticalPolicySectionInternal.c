/*
 * XREFs of EnterCriticalPolicySectionInternal @ 0x180080710
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008F6E4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall EnterCriticalPolicySectionInternal(unsigned int a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return EnterCriticalPolicySectionInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
