/*
 * XREFs of FreeGPOListInternalW @ 0x1800BF2F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008FCD4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall FreeGPOListInternalW(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return FreeGPOListInternalWWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
