/*
 * XREFs of OlmRssUpdateTimers @ 0x1C0103638
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C0101948 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     NetioGetNextActiveProcessor @ 0x1C00FD68C (NetioGetNextActiveProcessor.c)
 */

char OlmRssUpdateTimers()
{
  char result; // al
  unsigned __int64 v1; // rbx
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  result = (*((__int64 (**)(void))TcpRssControl + 4))();
  if ( result )
  {
    v1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    while ( 1 )
    {
      result = NetioGetNextActiveProcessor(&v2);
      if ( !result )
        break;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)&TimerTable[51 * v2 + 45], 1, 0) )
        TcpDeferExecution(v1, v2);
    }
  }
  return result;
}
