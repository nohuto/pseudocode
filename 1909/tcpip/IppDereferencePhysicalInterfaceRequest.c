/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1C0196AD8
 * Callers:
 *     IppCreatePhysicalInterfaceRequest @ 0x1C006A1A0 (IppCreatePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C006E2CC (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1C01967C0 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C0196920 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0196B08 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C0196E1C (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
