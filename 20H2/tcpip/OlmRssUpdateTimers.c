/*
 * XREFs of OlmRssUpdateTimers @ 0x1C00FCA24
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00FBB50 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C00FBDF4 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C0009D70 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     NetioGetNextActiveProcessor @ 0x1C00FB254 (NetioGetNextActiveProcessor.c)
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
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)&TimerTable[51 * v2 + 44] + 1, 1, 0) )
        TcpDeferExecution((unsigned int)v1, v2);
    }
  }
  return result;
}
