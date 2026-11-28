/*
 * XREFs of USBPORT_GetRootHubPdoExt @ 0x1C000AA04
 * Callers:
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00023D4 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_RootHub_StandardCommand @ 0x1C0008E9C (USBPORT_RootHub_StandardCommand.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0009184 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_RootHub_PortRequest @ 0x1C000A7F4 (USBPORT_RootHub_PortRequest.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C5BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C730 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000C910 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0022410 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C003A7AC (USBPORT_Ev_Rh_IntrEp_Close.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall USBPORT_GetRootHubPdoExt(__int64 a1)
{
  ULONG_PTR v1; // rbx
  _DWORD *v2; // rdi
  KIRQL v3; // al
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  v2 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1048));
  v4 = *(_QWORD *)(v1 + 1040);
  if ( v4 )
  {
    v2 = *(_DWORD **)(v4 + 64);
    if ( *v2 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v2, 0x4F445052uLL, 0LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1048), v3);
  return v2;
}
