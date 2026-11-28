/*
 * XREFs of AleReleaseEndpointLock @ 0x1C00433E4
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0041050 (TcpCloseTcbWorkQueueRoutine.c)
 *     WfpAlepSetPeerTarget @ 0x1C00430B4 (WfpAlepSetPeerTarget.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C009E2D4 (AleEdgeIFsIsProfileCrossing.c)
 *     WfpAlepDeletePeerTarget @ 0x1C015FC24 (WfpAlepDeletePeerTarget.c)
 *     WfpAleEnumEndpoints @ 0x1C0160DCC (WfpAleEnumEndpoints.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C01690D4 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01A7370 (Ipv6pUninitializeRouterContext.c)
 *     IPSecAttemptOffload @ 0x1C024B27C (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024C090 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C024C8D0 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C024C9FC (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C024CA68 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall AleReleaseEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
