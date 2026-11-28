/*
 * XREFs of OlmRssUpdateTimers @ 0x1C00FC1F4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00FB320 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C00FB5C4 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     NetioGetNextActiveProcessor @ 0x1C00FAA24 (NetioGetNextActiveProcessor.c)
 */

char OlmRssUpdateTimers()
{
  char result; // al
  unsigned __int64 v1; // rbx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = -1;
  result = (*((__int64 (**)(void))TcpRssControl + 4))();
  if ( result )
  {
    v1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    while ( 1 )
    {
      result = NetioGetNextActiveProcessor(&v2);
      if ( !result )
        break;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)TimerTable + 102 * v2 + 89, 1, 0) )
        TcpDeferExecution((unsigned int)v1, v2);
    }
  }
  return result;
}
