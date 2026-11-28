/*
 * XREFs of AreThereVisibleLogoffScriptsInternal @ 0x1800E03C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180096B44 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall AreThereVisibleLogoffScriptsInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return AreThereVisibleLogoffScriptsInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
