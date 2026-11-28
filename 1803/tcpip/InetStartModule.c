/*
 * XREFs of InetStartModule @ 0x1C00E92B0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 InetStartModule()
{
  SIZE_T v0; // rbx
  __int64 result; // rax

  if ( !InetSockAddrStorage )
  {
    v0 = KeQueryMaximumProcessorCountEx(0xFFFFu) << 8;
    InetSockAddrStorage = ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x41536E49u);
    if ( !InetSockAddrStorage )
      return 3221225495LL;
    memset(InetSockAddrStorage, 0, (unsigned int)v0);
  }
  result = RtlInvokeStartRoutines(&InetStartStopRoutines, 5LL, &InetStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 8uLL;
  return result;
}
