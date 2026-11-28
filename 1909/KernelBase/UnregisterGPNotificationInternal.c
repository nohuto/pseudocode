/*
 * XREFs of UnregisterGPNotificationInternal @ 0x18007B920
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008B8CC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall UnregisterGPNotificationInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return UnregisterGPNotificationInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
