/*
 * XREFs of RsopLoggingEnabledInternal @ 0x18008B8E0
 * Callers:
 *     <none>
 * Callees:
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008F6E4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 RsopLoggingEnabledInternal()
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return RsopLoggingEnabledInternalWorker();
  else
    return 0LL;
}
