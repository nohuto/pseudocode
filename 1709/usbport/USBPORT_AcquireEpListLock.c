/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x1C001AEC0
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x1C00041D8 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0005BC8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_FlushController @ 0x1C00068A0 (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0006C84 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0007380 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00082F0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C00100B0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010434 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C001A794 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_HcReset @ 0x1C0030E5C (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C00318CC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003DA18 (USBPORT_UserGetBandwidthInformation.c)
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
