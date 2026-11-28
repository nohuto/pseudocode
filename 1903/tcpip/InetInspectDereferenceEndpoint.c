/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C01332C0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C0156764 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C015C8C0 (WfpAleReleaseStackEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C015E4C8 (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEnumEndpoints @ 0x1C0162CFC (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165F60 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     RawCleanupEndpoint @ 0x1C0089A9C (RawCleanupEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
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
        v2 = (_QWORD *)(a1 + 168);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v2);
        }
        else
        {
          *v2 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 168));
        }
      }
      break;
    default:
      if ( a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint((char *)a1);
      break;
  }
}
