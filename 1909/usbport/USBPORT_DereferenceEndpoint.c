/*
 * XREFs of USBPORT_DereferenceEndpoint @ 0x1C000D728
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0004E68 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_ClosePipe @ 0x1C0006744 (USBPORT_ClosePipe.c)
 *     USBPORT_CloseEndpointRefList @ 0x1C0006AA8 (USBPORT_CloseEndpointRefList.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0006B4C (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C00072CC (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C244 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C730 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_ProcessURB @ 0x1C0015A70 (USBPORT_ProcessURB.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C003A7AC (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AbortPipe @ 0x1C003B7F0 (USBPORT_AbortPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003CBC0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_RundownHostController @ 0x1C003F1B0 (USBPORT_RundownHostController.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_iDereferenceEndpoint @ 0x1C000D7E8 (USBPORT_iDereferenceEndpoint.c)
 */

void __fastcall USBPORT_DereferenceEndpoint(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // al
  KIRQL v6; // di
  ULONG_PTR v7; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  v6 = v5;
  USBPORT_iDereferenceEndpoint(a1, a2);
  v7 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v7);
  *(_DWORD *)(v7 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4608), v6);
}
