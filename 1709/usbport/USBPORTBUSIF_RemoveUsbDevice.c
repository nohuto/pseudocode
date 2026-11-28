/*
 * XREFs of USBPORTBUSIF_RemoveUsbDevice @ 0x1C0033780
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000C938 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000C9B0 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003B000 (USBPORT_NeoRemoveDevice.c)
 */

__int64 __fastcall USBPORTBUSIF_RemoveUsbDevice(ULONG_PTR a1, struct _KEVENT *a2)
{
  ULONG_PTR v4; // rdi

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v4 + 16), a2, a1, 0x44657263u, 0);
  USBPORT_NeoRemoveDevice(a2, *(_QWORD *)(v4 + 16));
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v4 + 16));
  return 0LL;
}
