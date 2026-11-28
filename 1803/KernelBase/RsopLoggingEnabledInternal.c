/*
 * XREFs of RsopLoggingEnabledInternal @ 0x1800A2430
 * Callers:
 *     <none>
 * Callees:
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007BD54 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 RsopLoggingEnabledInternal()
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return RsopLoggingEnabledInternalWorker();
  else
    return 0LL;
}
