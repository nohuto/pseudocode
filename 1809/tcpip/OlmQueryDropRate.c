/*
 * XREFs of OlmQueryDropRate @ 0x1C0145E10
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     <none>
 */

__int64 OlmQueryDropRate()
{
  __int64 result; // rax

  if ( SynAttackInProgress && _InterlockedExchangeAdd(&OlmDropRateAge, 1u) == -1 )
    IoQueueWorkItem(OlmDropRateWorkItem, (PIO_WORKITEM_ROUTINE)OlmDropRateWorkerRoutine, DelayedWorkQueue, 0LL);
  result = (unsigned int)OlmDropRate;
  if ( OlmDropRateAge )
    return 0xFFFFFFFFLL;
  return result;
}
