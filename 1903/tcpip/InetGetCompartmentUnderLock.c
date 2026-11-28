/*
 * XREFs of InetGetCompartmentUnderLock @ 0x1C00CDEF0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B384 (TcpCreateTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C002BAA0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C003F1AC (TcpRemoveTimewaitTcbTuple.c)
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CDDF0 (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01BF40C (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01BF4B8 (InetIsCompartmentAvailable.c)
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
