/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x1C000AE34
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x1C0004900 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_Core_FlushController @ 0x1C0004B5C (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004F38 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C00070A0 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxAcquireLock @ 0x1C000AE00 (USBPORT_TxAcquireLock.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C0A8 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000CCE4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E890 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_HcReset @ 0x1C0033B08 (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0034664 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C00407F0 (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall USBPORT_AcquireEpListLock(__int64 a1, KIRQL *a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  *a2 = result;
  return result;
}
