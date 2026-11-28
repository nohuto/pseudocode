/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1C0030BC0
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C000DA64 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0030A50 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C00317A4 (IppCreatePhysicalInterfaceRequest.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1C016DC90 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C016DDB0 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016DF28 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C016E18C (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
