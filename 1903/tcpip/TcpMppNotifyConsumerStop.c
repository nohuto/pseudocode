/*
 * XREFs of TcpMppNotifyConsumerStop @ 0x1C0148DC0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C005AE00 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpMppEventHandler @ 0x1C0148C6C (TcpMppEventHandler.c)
 *     TcpMppInitializeNppConditionEvent @ 0x1C0148D74 (TcpMppInitializeNppConditionEvent.c)
 */

void __fastcall TcpMppNotifyConsumerStop(int a1, int a2, signed __int32 a3)
{
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( _InterlockedExchangeAdd((_DWORD *)&qword_1C0209E00 + 1, 0xFFFFFFFF) == 1
    && a3 == _InterlockedCompareExchange(&dword_1C0209E08, a3 + 1, a3) )
  {
    TcpMppInitializeNppConditionEvent(&v5, a1, a2);
    TcpMppEventHandler((int *)&v5);
    LODWORD(v5) = 1;
    HIDWORD(v5) = a1;
    LODWORD(v6) = a2;
    TcpMppEventHandler((int *)&v5);
  }
}
