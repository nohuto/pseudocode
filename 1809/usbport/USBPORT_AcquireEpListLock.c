/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x1C000B254
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x1C0004800 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_Core_FlushController @ 0x1C0004A5C (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004E1C (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0006980 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxAcquireLock @ 0x1C000B220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C600 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D244 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000EC80 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_HcReset @ 0x1C0033BF8 (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0034740 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C004084C (USBPORT_UserGetBandwidthInformation.c)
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
