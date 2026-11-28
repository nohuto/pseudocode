/*
 * XREFs of TcpMppNotifyConsumerStop @ 0x1C0146A30
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0037D50 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpMppEventHandler @ 0x1C01468DC (TcpMppEventHandler.c)
 *     TcpMppInitializeNppConditionEvent @ 0x1C01469E4 (TcpMppInitializeNppConditionEvent.c)
 */

void __fastcall TcpMppNotifyConsumerStop(int a1, int a2, signed __int32 a3)
{
  int v5[10]; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedExchangeAdd((_DWORD *)&qword_1C0206080 + 1, 0xFFFFFFFF) == 1
    && a3 == _InterlockedCompareExchange(&dword_1C0206088, a3 + 1, a3) )
  {
    TcpMppInitializeNppConditionEvent(v5, a1, a2);
    TcpMppEventHandler(v5);
    v5[0] = 1;
    v5[1] = a1;
    v5[2] = a2;
    TcpMppEventHandler(v5);
  }
}
