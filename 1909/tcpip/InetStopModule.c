/*
 * XREFs of InetStopModule @ 0x1C01324D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void InetStopModule()
{
  RtlInvokeStopRoutines(&InetStartStopRoutines, 4LL, &InetStartedModules);
  if ( InetSockAddrStorage )
  {
    ExFreePoolWithTag(InetSockAddrStorage, 0x41536E49u);
    InetSockAddrStorage = 0LL;
  }
  TcpngStartedModules &= ~8uLL;
}
