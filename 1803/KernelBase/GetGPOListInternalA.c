/*
 * XREFs of GetGPOListInternalA @ 0x1800A2110
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007BD54 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetGPOListInternalA(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetGPOListInternalAWorker(a1, a2, a3, a4, a5, a6);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
