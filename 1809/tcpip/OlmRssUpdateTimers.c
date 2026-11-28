/*
 * XREFs of OlmRssUpdateTimers @ 0x1C00CEFAC
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00CED28 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C01458D4 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     NetioGetNextActiveProcessor @ 0x1C00D46A0 (NetioGetNextActiveProcessor.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 OlmRssUpdateTimers()
{
  __int64 result; // rax
  unsigned __int64 v1; // rbx
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  result = (*((__int64 (**)(void))TcpRssControl + 4))();
  if ( (_BYTE)result )
  {
    v1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    while ( 1 )
    {
      result = NetioGetNextActiveProcessor(&v2);
      if ( !(_BYTE)result )
        break;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)&TimerTable[51 * v2 + 45], 1, 0) )
        TcpDeferExecution((unsigned int)v1, v2);
    }
  }
  return result;
}
