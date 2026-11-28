/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0007C50
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoCreateDevice @ 0x1C0007F6C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000AD4C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000ADCC (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C00180C0 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceV7(
        ULONG_PTR a1,
        _QWORD *a2,
        int a3,
        unsigned __int16 a4,
        __int64 a5,
        size_t Size,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  ULONG_PTR v13; // rsi
  int Device; // ebx
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1);
  v16 = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v13);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v13 + 16));
  Device = USBPORT_NeoCreateDevice((int)&v16, *(_QWORD *)(v13 + 16), a3, a4, a5, Size, a7, a8, a9);
  if ( Device < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v13 + 16), v16, a1);
    *a2 = v16;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v13 + 16));
  return (unsigned int)Device;
}
