/*
 * XREFs of PtClientReleasePortRange @ 0x1C01B3E6C
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00477E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     InetReleaseWeakReferencePort @ 0x1C005EF5C (InetReleaseWeakReferencePort.c)
 *     InetReleasePort @ 0x1C00929CC (InetReleasePort.c)
 *     InetFreePortTrackerPortWorkItem @ 0x1C00F2310 (InetFreePortTrackerPortWorkItem.c)
 *     InetReleasePortReservation @ 0x1C00F2D68 (InetReleasePortReservation.c)
 *     InetReleasePortReservationsByKey @ 0x1C00F2E04 (InetReleasePortReservationsByKey.c)
 * Callees:
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0100318 (WPP_SF_qd.c)
 *     PtLocalClientReleasePortRange @ 0x1C01B4594 (PtLocalClientReleasePortRange.c)
 *     FseProcessPortReleaseRequest @ 0x1C01B81F0 (FseProcessPortReleaseRequest.c)
 */

__int64 __fastcall PtClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1);
  if ( g_PortTrackerMode <= 0 )
    goto LABEL_8;
  if ( g_PortTrackerMode <= 2 )
    goto LABEL_14;
  if ( g_PortTrackerMode == 3 )
  {
    v4 = PtLocalClientReleasePortRange(a1);
LABEL_17:
    v2 = v4;
    goto LABEL_9;
  }
  if ( g_PortTrackerMode == 4 )
  {
LABEL_14:
    v5 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v5 + 64) )
      return (unsigned int)-1073741431;
    v4 = FseProcessPortReleaseRequest(v5, a1);
    goto LABEL_17;
  }
LABEL_8:
  v2 = -1073741661;
LABEL_9:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      a1,
      v2);
  return v2;
}
