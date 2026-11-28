/*
 * XREFs of AreThereVisibleShutdownScriptsInternal @ 0x1800B7140
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008B8CC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall AreThereVisibleShutdownScriptsInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return AreThereVisibleShutdownScriptsInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
