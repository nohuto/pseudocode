/*
 * XREFs of GetGPOListInternalW @ 0x1800B7380
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008B8CC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetGPOListInternalW(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetGPOListInternalWWorker(a1, a2, a3, a4, a5, a6);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
