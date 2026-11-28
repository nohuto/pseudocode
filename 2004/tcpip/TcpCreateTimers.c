/*
 * XREFs of TcpCreateTimers @ 0x1C010C328
 * Callers:
 *     TcpStartTimerModule @ 0x1C010C490 (TcpStartTimerModule.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     NetioGetNextActiveProcessor @ 0x1C00FAA24 (NetioGetNextActiveProcessor.c)
 *     TcpTimerInitializeTimer @ 0x1C010C57C (TcpTimerInitializeTimer.c)
 */

__int64 TcpCreateTimers()
{
  SIZE_T v0; // rbx
  PVOID PoolWithTag; // rax
  signed int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = 408LL * (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x74706354u);
  TimerTable = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v0);
  v3 = -1;
  DueTime.QuadPart = -10000LL;
  qword_1C020A610 = -1000000LL;
  while ( NetioGetNextActiveProcessor(&v3) )
    TcpTimerInitializeTimer((PKSPIN_LOCK)TimerTable + 51 * v3, v3);
  return 0LL;
}
