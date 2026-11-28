/*
 * XREFs of RawStartEndpointModule @ 0x1C00A1F40
 * Callers:
 *     <none>
 * Callees:
 *     RawCreateSocketSecurityDescriptor @ 0x1C00A1FE8 (RawCreateSocketSecurityDescriptor.c)
 *     InetAcquireFsbPool @ 0x1C00A3E08 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
 */

__int64 RawStartEndpointModule()
{
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  RawEndpointWorkQueueContextPool = InetAcquireFsbPool(88LL, 1464164690LL);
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
