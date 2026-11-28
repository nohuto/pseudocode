/*
 * XREFs of RawStartEndpointModule @ 0x1C011F650
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F18D0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
 *     RawCreateSocketSecurityDescriptor @ 0x1C011EF70 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  qword_1C020BC60 = InetAcquireFsbPool(88LL, 0x57456152u);
  if ( !qword_1C020BC60 )
    return 3221225495LL;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C02099C0,
                               RawCreateEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
    goto LABEL_4;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C020C698,
                               RawBindEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
  {
    v2 = &unk_1C02099C0;
LABEL_7:
    NetioShutdownWorkQueue(v2);
LABEL_4:
    InetReleaseFsbPool(qword_1C020BC60);
    return (unsigned int)SocketSecurityDescriptor;
  }
  SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
  if ( SocketSecurityDescriptor < 0 )
  {
    NetioShutdownWorkQueue(&unk_1C02099C0);
    v2 = &unk_1C020C698;
    goto LABEL_7;
  }
  RawStartedModules |= 0x40uLL;
  return 0LL;
}
