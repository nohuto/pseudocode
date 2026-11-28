/*
 * XREFs of RawStartEndpointModule @ 0x1C011EB40
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F10C0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 *     RawCreateSocketSecurityDescriptor @ 0x1C011E460 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  qword_1C0209BC0 = InetAcquireFsbPool(88LL, 0x57456152u);
  if ( !qword_1C0209BC0 )
    return 3221225495LL;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C0207938,
                               RawCreateEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
    goto LABEL_4;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C020A618,
                               RawBindEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
  {
    v2 = &unk_1C0207938;
LABEL_7:
    NetioShutdownWorkQueue(v2);
LABEL_4:
    InetReleaseFsbPool(qword_1C0209BC0);
    return (unsigned int)SocketSecurityDescriptor;
  }
  SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
  if ( SocketSecurityDescriptor < 0 )
  {
    NetioShutdownWorkQueue(&unk_1C0207938);
    v2 = &unk_1C020A618;
    goto LABEL_7;
  }
  RawStartedModules |= 0x40uLL;
  return 0LL;
}
