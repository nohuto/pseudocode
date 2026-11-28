/*
 * XREFs of IppDereferenceSubInterface @ 0x1C007C1B4
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IpGetAllNeighborParameters @ 0x1C007BF10 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007C1F0 (IpGetAllSubInterfaceParameters.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0094F88 (IppGetNextSubInterfaceOnInterface.c)
 *     IppInitializeNeighbor @ 0x1C0096564 (IppInitializeNeighbor.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B9DB0 (Ipv4SetAllRouteParameters.c)
 *     IpFlcAddSubInterface @ 0x1C00C4B40 (IpFlcAddSubInterface.c)
 *     IppInterfaceRundown @ 0x1C00C6C38 (IppInterfaceRundown.c)
 *     IpFlcDeleteSubInterface @ 0x1C0177690 (IpFlcDeleteSubInterface.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C0177BE0 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017863C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C017A3B0 (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01821D4 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0182BC0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C0183310 (IppInspectInjectReceiveEx.c)
 *     IpSetAllNeighborParameters @ 0x1C0184690 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185110 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcRecvWorker @ 0x1C018A15C (IppBatchDpcRecvWorker.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C018ACA8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C018EA64 (IppInjectIpsPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0191E40 (IppCommitSetAllMfeParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A8364 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A98B0 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01AD528 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterface @ 0x1C0178444 (IppCleanupSubInterface.c)
 */

__int64 __fastcall IppDereferenceSubInterface(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)a1 + 1) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1 + 1);
  if ( !v1 )
    IppCleanupSubInterface((PVOID)a1);
  return v1;
}
