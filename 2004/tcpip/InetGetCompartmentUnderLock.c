/*
 * XREFs of InetGetCompartmentUnderLock @ 0x1C01B9A14
 * Callers:
 *     TcpTcbInheritPortFromEndpoint @ 0x1C000E960 (TcpTcbInheritPortFromEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1C001DC50 (UdpReceiveDatagrams.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00477E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C004E8D8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C004FA10 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004FFE0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005EB44 (TcpShutdownTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C005EE10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B97DC (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01B9968 (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01B9AC4 (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall InetGetCompartmentUnderLock(__int64 a1, int a2, char a3)
{
  volatile signed __int32 *p_Signature; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  p_Signature = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( a2 == 1 )
  {
    p_Signature = *(volatile signed __int32 **)(a1 + 328);
  }
  else
  {
    for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320), a2, &Context);
          i;
          i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320), &Context) )
    {
      if ( LODWORD(i[-1].Signature) == a2 )
      {
        p_Signature = (volatile signed __int32 *)&i[-1].Signature;
        break;
      }
    }
  }
  if ( a3 && p_Signature )
    _InterlockedIncrement(p_Signature + 1);
  return p_Signature;
}
