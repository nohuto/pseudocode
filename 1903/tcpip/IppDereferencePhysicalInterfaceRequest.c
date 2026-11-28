/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1C01970E8
 * Callers:
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0069310 (IppCreatePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C006D43C (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1C0196DD0 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C0196F30 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0197118 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C019742C (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
