/*
 * XREFs of RsopLoggingEnabledInternal @ 0x180089540
 * Callers:
 *     <none>
 * Callees:
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008AFEC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 RsopLoggingEnabledInternal()
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return RsopLoggingEnabledInternalWorker();
  else
    return 0LL;
}
