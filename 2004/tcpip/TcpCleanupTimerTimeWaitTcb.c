/*
 * XREFs of TcpCleanupTimerTimeWaitTcb @ 0x1C0110F00
 * Callers:
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C01110E0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111228 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009B720 (TcpDereferenceTimeWaitTcb.c)
 */

__int64 __fastcall TcpCleanupTimerTimeWaitTcb(__int64 a1, __int64 a2)
{
  int NextExpirationTimerWheelTick; // edi
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  RtlCleanupTimerWheelEntry(*(_QWORD *)(a2 + 64) + 1592LL, a1 + 128, &v6);
  if ( v6 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a2 + 64) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a2 + 64) + 1592LL) )
      RtlSuspendTimerWheel(*(_QWORD *)(a2 + 64) + 1592LL);
    TcpPartitionUpdateNextExpirationTick(a2, NextExpirationTimerWheelTick);
  }
  return TcpDereferenceTimeWaitTcb(a1);
}
