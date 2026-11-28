/*
 * XREFs of RawStartEndpointModule @ 0x1C00DE760
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B81B8 (InetAcquireFsbPool.c)
 *     RawCreateSocketSecurityDescriptor @ 0x1C00DE808 (RawCreateSocketSecurityDescriptor.c)
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 */

__int64 RawStartEndpointModule()
{
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  RawEndpointWorkQueueContextPool = InetAcquireFsbPool(88LL, 0x57456152u);
  if ( !RawEndpointWorkQueueContextPool )
    return 3221225495LL;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &RawCreateEndpointWorkQueue,
                               RawCreateEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor >= 0 )
  {
    SocketSecurityDescriptor = NetioInitializeWorkQueue(
                                 &RawBindEndpointWorkQueue,
                                 RawBindEndpointWorkQueueRoutine,
                                 TcpipDriverObject,
                                 0LL);
    if ( SocketSecurityDescriptor < 0 )
    {
      v2 = &RawCreateEndpointWorkQueue;
    }
    else
    {
      SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
      if ( SocketSecurityDescriptor >= 0 )
      {
        RawStartedModules |= 0x40uLL;
        return 0LL;
      }
      NetioShutdownWorkQueue(&RawCreateEndpointWorkQueue);
      v2 = &RawBindEndpointWorkQueue;
    }
    NetioShutdownWorkQueue(v2);
  }
  InetReleaseFsbPool(RawEndpointWorkQueueContextPool);
  return (unsigned int)SocketSecurityDescriptor;
}
