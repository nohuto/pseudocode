/*
 * XREFs of AreThereVisibleLogoffScriptsInternal @ 0x1800B8F10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008A22C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall AreThereVisibleLogoffScriptsInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return AreThereVisibleLogoffScriptsInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
