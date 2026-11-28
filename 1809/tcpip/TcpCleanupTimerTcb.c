/*
 * XREFs of TcpCleanupTimerTcb @ 0x1C0137C0C
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 */

__int64 __fastcall TcpCleanupTimerTcb(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int NextExpirationTimerWheelTick; // esi
  char v6; // [rsp+38h] [rbp+10h] BYREF

  result = *(unsigned int *)(a2 + 116);
  v6 = 0;
  if ( (result & 8) != 0 )
  {
    *(_DWORD *)(a2 + 116) = result & 0xFFFFFFF7;
    RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 24), a2 + 1000, &v6);
    if ( v6 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 24));
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 24)) )
        RtlSuspendTimerWheel(*(_QWORD *)(a1 + 24));
      TcpPartitionUpdateNextExpirationTick(a1, NextExpirationTimerWheelTick);
    }
    return TcpDereferenceTcb(a2);
  }
  return result;
}
