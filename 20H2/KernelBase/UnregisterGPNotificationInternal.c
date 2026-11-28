/*
 * XREFs of UnregisterGPNotificationInternal @ 0x180082F00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180096B44 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall UnregisterGPNotificationInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return UnregisterGPNotificationInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
