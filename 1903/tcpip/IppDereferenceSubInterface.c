/*
 * XREFs of IppDereferenceSubInterface @ 0x1C007B324
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IpGetAllNeighborParameters @ 0x1C007B080 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007B360 (IpGetAllSubInterfaceParameters.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00938B8 (IppGetNextSubInterfaceOnInterface.c)
 *     IppInitializeNeighbor @ 0x1C0094E94 (IppInitializeNeighbor.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B7E70 (Ipv4SetAllRouteParameters.c)
 *     IpFlcAddSubInterface @ 0x1C00C2C00 (IpFlcAddSubInterface.c)
 *     IppInterfaceRundown @ 0x1C00C4588 (IppInterfaceRundown.c)
 *     IpFlcDeleteSubInterface @ 0x1C0177CA0 (IpFlcDeleteSubInterface.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C01781F0 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0178C4C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C017A9C0 (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01827E4 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01831D0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C0183920 (IppInspectInjectReceiveEx.c)
 *     IpSetAllNeighborParameters @ 0x1C0184CA0 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcRecvWorker @ 0x1C018A76C (IppBatchDpcRecvWorker.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C018B2B8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C018F074 (IppInjectIpsPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0192450 (IppCommitSetAllMfeParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A8964 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A9EB0 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01ADA68 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterface @ 0x1C0178A54 (IppCleanupSubInterface.c)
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
