/*
 * XREFs of USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0009E10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000C938 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000C9B0 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_InitializeDevice @ 0x1C001EBB4 (USBPORT_InitializeDevice.c)
 */

__int64 __fastcall USBPORTBUSIF_InitializeUsbDeviceEx(ULONG_PTR a1, ULONG_PTR a2)
{
  ULONG_PTR v4; // rdi
  unsigned int v5; // ebx

  USBPORT_AssertSig(a1);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  v5 = USBPORT_InitializeDevice(a2);
  if ( (v5 & 0xC0000000) == 0xC0000000 )
    USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v4 + 16), a2, a1, 1147499107LL, 0);
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v4 + 16));
  return v5;
}
