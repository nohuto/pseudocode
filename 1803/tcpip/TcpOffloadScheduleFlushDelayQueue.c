/*
 * XREFs of TcpOffloadScheduleFlushDelayQueue @ 0x1C010D680
 * Callers:
 *     TcpFailOffload @ 0x1C010B564 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 *     TcpNlClientInitiateOffloadComplete @ 0x1C0110E30 (TcpNlClientInitiateOffloadComplete.c)
 *     TcpNlClientTerminateOffloadComplete @ 0x1C0110F10 (TcpNlClientTerminateOffloadComplete.c)
 * Callees:
 *     <none>
 */

BOOLEAN TcpOffloadScheduleFlushDelayQueue()
{
  return KeInsertQueueDpc((PRKDPC)OffloadDpcArray + HIDWORD(KeGetPcr()[1].LockArray), 0LL, 0LL);
}
