/*
 * XREFs of RegisterGPNotificationInternal @ 0x180078D80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008F6E4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RegisterGPNotificationInternal(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return RegisterGPNotificationInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
