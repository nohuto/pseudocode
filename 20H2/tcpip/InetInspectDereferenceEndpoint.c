/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C00F0C00
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C0126DB8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C012F9B0 (WfpAleReleaseStackEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C0131630 (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEnumEndpoints @ 0x1C0135C3C (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0139310 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0004C20 (TcpDereferenceListener.c)
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0063D10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0095478 (RawCleanupEndpoint.c)
 */

void __fastcall InetInspectDereferenceEndpoint(__int64 a1, int a2)
{
  _QWORD *v2; // rdx

  switch ( a2 )
  {
    case 2:
      TcpDereferenceListener(a1);
      break;
    case 3:
      TcpDereferenceTcb(a1);
      break;
    case 4:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
      {
        v2 = (_QWORD *)(a1 + 200);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v2);
        }
        else
        {
          *v2 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 200));
        }
      }
      break;
    default:
      if ( a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint((char *)a1);
      break;
  }
}
