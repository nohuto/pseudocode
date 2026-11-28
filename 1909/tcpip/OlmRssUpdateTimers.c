/*
 * XREFs of OlmRssUpdateTimers @ 0x1C00C567C
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00C53F8 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C01475F4 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     NetioGetNextActiveProcessor @ 0x1C00C8550 (NetioGetNextActiveProcessor.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 OlmRssUpdateTimers()
{
  __int64 result; // rax
  unsigned __int64 v1; // rbx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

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
